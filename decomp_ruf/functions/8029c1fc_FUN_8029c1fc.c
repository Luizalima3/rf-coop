// ===== 8029c1fc FUN_8029c1fc =====

undefined4 FUN_8029c1fc(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_802952a8(param_1);
  if ((puVar1 == (undefined *)0x0) || ((puVar1[0x81] & 0x40) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
