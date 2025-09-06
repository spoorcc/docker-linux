#include <lvgl.h>
#include <stdio.h>

static void lvgl_init(void) {
    lv_init();
    /* Initialize your display and input drivers here */
}

static void create_widgets(void) {
    lv_obj_t *label = lv_label_create(lv_scr_act());
    lv_label_set_text(label, "Hello LVGL!");
    lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);
}

int main(void) {
    lvgl_init();
    create_widgets();

    while (1) {
        lv_task_handler();
        usleep(5000); // Sleep for a short duration to prevent busy waiting
    }

    return 0;
}