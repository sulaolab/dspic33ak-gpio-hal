#ifndef NORA_GPIO_EVENT_H
#define NORA_GPIO_EVENT_H

/*
 * nora_gpio_event.h
 * ----------------------
 * Small Change Notification (CN) event layer for the GPIO HAL.
 *
 * This is intentionally separate from the core src/gpio.* files:
 *   - event_attach() only configures CN edge detection state
 *   - it does not change PPS
 *   - it does not change ANSEL, TRIS, CNPU, or CNPD
 *   - the application owns interrupt vectors; this layer can arm the matching
 *     CN port interrupt priority / flag / enable bits when requested
 *   - nora_gpio_event_process_isr() clears the handled per-pin CNF bits
 *     and the matching port interrupt flag
 *
 * A typical app vector forwards to nora_gpio_event_process_isr().
 */

#include <stdbool.h>
#include <stdint.h>

#include "nora_gpio.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef enum
{
    NORA_GPIO_EVENT_EDGE_NONE = 0,
    NORA_GPIO_EVENT_EDGE_FALLING,
    NORA_GPIO_EVENT_EDGE_RISING,
    NORA_GPIO_EVENT_EDGE_EITHER
} nora_gpio_event_edge_t;

/* attach() accepts FALLING, RISING or EITHER and captures the current PORT
 * level. The ISR compares it with the new PORT level and calls back only for
 * an edge the trigger selects; the callback receives FALLING or RISING.
 *
 * Callbacks live in one pool of NORA_GPIO_EVENT_SLOT_COUNT slots shared by
 * every port. attach() on a pin that already holds a slot reuses it; otherwise
 * it takes a free slot, and returns false without touching the pin when none
 * is left. Override the size with -DNORA_GPIO_EVENT_SLOT_COUNT=<n> (1..128)
 * consistently for every translation unit. Check attach() before enabling CN.
 * The ISR visits up to eight ports and sixteen bits per pending port, and
 * linearly searches at most SLOT_COUNT entries for each owned pending pin.
 * Callback execution adds to this cost; increasing the pool needs a timing
 * review for the application's interrupt deadlines. */
#ifndef NORA_GPIO_EVENT_SLOT_COUNT
#define NORA_GPIO_EVENT_SLOT_COUNT 4u
#endif

typedef void (*nora_gpio_event_callback_t)(nora_gpio_pin_t pin,
                                                nora_gpio_event_edge_t edge,
                                                void *user_data);

bool nora_gpio_event_attach(nora_gpio_pin_t pin,
                                 nora_gpio_event_edge_t trigger,
                                 nora_gpio_event_callback_t callback,
                                 void *user_data);
bool nora_gpio_event_detach(nora_gpio_pin_t pin);

/* Optional CPU interrupt helpers. The actual vector remains application-owned,
 * but these helpers hide the scattered CNxIP/CNxIF/CNxIE symbols. The selected
 * pin identifies the CN port interrupt line to arm.
 *
 * irq_enable()/irq_disable() are setup/teardown helpers and clear the CN port
 * flag. irq_is_enabled()/irq_set_enabled() only read/write the IEC bit, for a
 * brief application critical section that must not clear a pending CN event. */
bool nora_gpio_event_irq_enable(nora_gpio_pin_t pin, uint8_t priority);
bool nora_gpio_event_irq_disable(nora_gpio_pin_t pin);
bool nora_gpio_event_irq_is_enabled(nora_gpio_pin_t pin, bool *enabled);
bool nora_gpio_event_irq_set_enabled(nora_gpio_pin_t pin, bool enable);

/* RP-first wrappers for event users whose board pins are named by RP number. */
bool nora_gpio_event_rp_attach(nora_gpio_rp_t rp,
                                    nora_gpio_event_edge_t trigger,
                                    nora_gpio_event_callback_t callback,
                                    void *user_data);
bool nora_gpio_event_rp_detach(nora_gpio_rp_t rp);
bool nora_gpio_event_rp_irq_enable(nora_gpio_rp_t rp, uint8_t priority);
bool nora_gpio_event_rp_irq_disable(nora_gpio_rp_t rp);
bool nora_gpio_event_rp_irq_is_enabled(nora_gpio_rp_t rp, bool *enabled);
bool nora_gpio_event_rp_irq_set_enabled(nora_gpio_rp_t rp, bool enable);

void nora_gpio_event_process_isr(void);

#ifdef __cplusplus
}
#endif

#endif /* NORA_GPIO_EVENT_H */
