#pragma once

// SPI3 is dedicated to the display; the radio owns Arduino FSPI / SPI2.

class LGFX_Board : public lgfx::LGFX_Device {
    lgfx::Bus_SPI       _bus;
    lgfx::Panel_ILI9488 _panel;

  public:
    LGFX_Board() {
        auto b = _bus.config();

        b.spi_host = SPI3_HOST;
        b.spi_mode = 0;
        b.freq_write = 40000000;
        b.freq_read = 16000000;
        b.spi_3wire = false;
        b.use_lock = true;
        b.dma_channel = SPI_DMA_CH_AUTO;
        b.pin_sclk = 42;
        b.pin_mosi = 39;
        b.pin_miso = -1;
        b.pin_dc = 41;
        _bus.config(b);

        _panel.setBus(&_bus);

        auto p = _panel.config();

        p.pin_cs = 40;

        // LCD reset is an RC circuit. GPIO2 belongs to SX1262 RESET.

        p.pin_rst = -1;
        p.pin_busy = -1;
        p.memory_width = p.panel_width = 320;
        p.memory_height = p.panel_height = 480;
        p.offset_rotation = 3;
        p.readable = false;
        p.invert = true;
        p.rgb_order = false;
        p.dlen_16bit = false;
        p.bus_shared = false;
        _panel.config(p);

        setPanel(&_panel);
    }
};
