/** @file
  Hello, UEFI - a first UEFI application.

  Prints a greeting and exits cleanly. The world's simplest UEFI program,
  written for Chapter 5 of the UEFI Firmware Book.

  Copyright (c) 2026, Dhinesh Thangamani. All rights reserved.

  SPDX-License-Identifier: BSD-2-Clause-Patent
**/

#include <Uefi.h>
#include <Library/UefiLib.h>
#include <Library/UefiApplicationEntryPoint.h>

EFI_STATUS
EFIAPI
UefiMain (
  IN EFI_HANDLE        ImageHandle,
  IN EFI_SYSTEM_TABLE  *SystemTable
  )
{
  Print (L"Hello, UEFI\n");
  return EFI_SUCCESS;
}
