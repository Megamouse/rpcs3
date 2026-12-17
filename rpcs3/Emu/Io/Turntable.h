#pragma once

#include "Emu/Io/usb_device.h"

class usb_device_turntable : public usb_device_emulated
{
public:
	usb_device_turntable(u32 controller_index, const std::array<u8, 7>& location);
	~usb_device_turntable();

	static std::shared_ptr<usb_device> make_instance(u32 controller_index, const std::array<u8, 7>& location);
	static u16 get_num_emu_devices();

	void control_transfer(u8 bmRequestType, u8 bRequest, u16 wValue, u16 wIndex, u16 wLength, std::span<u8> buf, UsbTransfer* transfer) override;
	void interrupt_transfer(std::span<u8> buf, u32 endpoint, UsbTransfer* transfer) override;

private:
	u32 m_controller_index;
};
