// ===== 8026f178 FUN_8026f178 =====

undefined4 FUN_8026f178(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (DAT_80571a94 == 0) {
    DAT_80571a94 = 1;
    FUN_8026ec7c();
    puVar1 = (undefined4 *)FUN_8026ed38();
    puVar2 = (undefined4 *)FUN_8026ed30();
    if (puVar2 < puVar1 + 0x400) {
      uVar3 = 0xffffffea;
    }
    else {
      DAT_80570c3c = FUN_802705d0(puVar1,0x1000);
      FUN_8026ed40(puVar1 + 0x400);
      FUN_8022c2fc(0x1b,FUN_8026efcc);
      FUN_8022c6c0(0x10);
      FUN_8026ed20(1,0x38);
      FUN_80270af4();
    }
  }
  return uVar3;
}
