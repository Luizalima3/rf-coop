// ===== 8026f22c FUN_8026f22c =====

undefined4 FUN_8026f22c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar1 = (undefined4 *)FUN_8026ed38();
  puVar2 = (undefined4 *)FUN_8026ed30();
  if (puVar2 < puVar1 + 0x200) {
    uVar3 = 0xffffffea;
  }
  else {
    DAT_80570c3c = FUN_802705d0(puVar1,0x800);
    FUN_8026ed40(puVar1 + 0x200);
  }
  return uVar3;
}
