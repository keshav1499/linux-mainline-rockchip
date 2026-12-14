/******************************************************************************
 *
 * Copyright(c) 2022 Realtek Corporation.
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of version 2 of the GNU General Public License as
 * published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 *****************************************************************************/
#include <drv_types.h>

void platform_wifi_get_oob_irq(int *oob_irq)
{
	*oob_irq = -1;
}

void platform_wifi_mac_addr(u8 *mac_addr)
{
}

int platform_wifi_power_on(void)
{
	RTW_PRINT("Realtek %s WiFi driver (Ver %s) init.\n", DRV_NAME, DRIVERVERSION);
	return 0;
}

void platform_wifi_power_off(void)
{
	RTW_PRINT("Realtek %s WiFi driver (Ver %s) exit.\n", DRV_NAME, DRIVERVERSION);
}
