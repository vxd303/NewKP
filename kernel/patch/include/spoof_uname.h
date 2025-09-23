/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * Copyright (C) 2025 Yervant7. All Rights Reserved.
 */

#ifndef _SPOOF_UNAME_H_
#define _SPOOF_UNAME_H_

#define ANDROID_UNAME_SYSNAME 0x1001
#define ANDROID_UNAME_NODENAME 0x1002
#define ANDROID_UNAME_RELEASE 0x1003
#define ANDROID_UNAME_VERSION 0x1004
#define ANDROID_UNAME_MACHINE 0x1005
#define ANDROID_UNAME_DOMAINNAME 0x1006

int add_spoof_uname(int type, const char *value);
int remove_spoof_uname(int type);

#endif // _SPOOF_UNAME_H_