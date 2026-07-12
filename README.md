# Home Assistant : 8x8 LED TM1640 + Wemos D1

![tm1640 8x8 led shield with D1 miniOpis obrazka](images/tm16408x8ledD1mini.jpg)

Example YAML code for Home Assistant to use the Wemos TM1640 8x8 LED shield with a Wemos D1 board.

Installation steps:
1. Copy the `wemos_matrix.h` file into your ESPHome folder.
2. Create a new YAML file in ESPHome Builder and paste the example YAML `a-test-d1-mini-8x8-led.yaml` into it.
3. Upload/install the firmware to the device.

To display a symbol, call the action from Home Assistant, for example:
`esphome.8x8led_wemos_d1_draw_smiley`

Note:
Copy the `8x8 mled editor.html` file to your desktop and open it in your browser. This simple application lets you design symbols for the 8x8 LED and generates code that you should paste into `wemos_matrix.h`. Then update the firmware on the D1 and you can trigger actions in Home Assistant to display the programmed symbols. This example currently includes two symbols: `draw_smiley` and `serduszko`.
