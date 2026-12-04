// ===== 801ce880 FUN_801ce880 =====

void FUN_801ce880(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_801ce1a0(param_1);
  FUN_801ce20c(param_1);
  DAT_8057118c = DAT_8057118c & 0xffffdfff;
  FUN_801cf87c(param_1);
  DAT_803d27a0 = *(undefined4 *)(param_1 + 0xd68);
  DAT_803d27a4 = DAT_803d27a0;
  DAT_803d27a8 = DAT_803d27a0;
  FUN_8004a4fc((float *)&DAT_803d27a0);
  FUN_801cf7b0(param_1,1);
  FUN_801ce348(param_1,0,1,0);
  FUN_801ce348(param_1,1,1,0);
  uVar2 = 2;
  do {
    uVar1 = FUN_80040b64();
    FUN_801ce368(param_1,uVar2,1,(uVar1 % 6) * 0x80000);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  FUN_801ce278(param_1,0);
  return;
}
