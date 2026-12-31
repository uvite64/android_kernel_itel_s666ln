/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _GC08A8_OTP_H
#define _GC08A8_OTP_H

struct i2c_client;

/* Returns size, or 0 when the data is not available. */
unsigned int gc08a8_read_region(struct i2c_client *client, unsigned int addr,
				unsigned char *data, unsigned int size);

#endif /* _GC08A8_OTP_H */
