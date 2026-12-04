// ===== 802fa234 FUN_802fa234 =====

uint FUN_802fa234(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [3];
  
  iVar2 = FUN_80247470(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(iVar3 + 0x1c) - iVar3;
  }
  if (uVar1 < (iVar2 + 0x87U & 0xffffffe0)) {
    uVar1 = 0;
  }
  else {
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    uVar1 = FUN_80247498((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
    FUN_80247470(param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}
