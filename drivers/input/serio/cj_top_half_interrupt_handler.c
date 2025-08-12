#include "cj_top_half_interrupt_handler.h"

static long long unsigned int glb_var_cj = 1;

extern irqreturn_t cj_top_half_irq_handler(int irq, void *dev)
{
        printk(KERN_INFO"Custom Top Half handler invoked during every key stoke func=%s square_val=%llu calling from the i8042 interrupt irq=%d\n",__func__, glb_var_cj ,irq);
	glb_var_cj ++;

        return IRQ_HANDLED ;

}
