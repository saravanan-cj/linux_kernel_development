#ifndef _CJ_TOP_HALF_HANDLER_H
#define _CJ_TOP_HALF_HANDLER_H

#include <linux/interrupt.h>

extern irqreturn_t cj_top_half_irq_handler(int irq, void *dev);

#endif
