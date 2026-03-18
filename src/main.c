#include "stm32f10x.h"

#include "FreeRTOS.h"
#include "task.h"

#include "DebugUSART1.h"

static void task1(void *arg) {
    (void)arg;
    while (1) {
        vTaskDelay(1);
    }
}

static void task2(void *arg) {
    (void)arg;
    while (1) {
        vTaskDelay(1);
    }
}

int main(void) {
    DebugUSART1_Init();
    printf1("system start \n");

    xTaskCreate(task1,
                "Task1",
                configMINIMAL_STACK_SIZE,
                NULL,
                tskIDLE_PRIORITY + 1,
                NULL);

    xTaskCreate(task2,
                "Task2",
                configMINIMAL_STACK_SIZE,
                NULL,
                tskIDLE_PRIORITY + 1,
                NULL);

    printf1("tasks created \n");
    vTaskStartScheduler();

    while (1) {
    }
}
