// ===== 802dc06c FUN_802dc06c =====

void FUN_802dc06c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar2 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)0x0;
  for (; DAT_80547c18 != (undefined4 *)0x0; DAT_80547c18 = (undefined4 *)*DAT_80547c18) {
    if (DAT_80547c18 != param_1) {
      if (puVar2 == (undefined4 *)0x0) {
        puVar1 = DAT_80547c18;
        puVar2 = DAT_80547c18;
      }
      else {
        *puVar1 = DAT_80547c18;
        puVar1 = DAT_80547c18;
      }
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  DAT_80547c18 = puVar2;
  FUN_8022c2d8();
  return;
}
