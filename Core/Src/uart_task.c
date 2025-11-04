#include "uart_task.h"
void UartTask(void *argument)
{
    /* 发送的信息 */
    char msg[] = "Hello from UART2!\r\n";
    for (;;) {
        /* 调用程序轮询式发送信息*/
        HAL_UART_Transmit(&huart2, (uint8_t *)msg, strlen(msg), 100);
            /* 调用os级延时 */
            osDelay(1000);
    }
}