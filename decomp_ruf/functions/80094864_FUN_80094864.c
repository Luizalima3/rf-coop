// ===== 80094864 FUN_80094864 =====

undefined4 FUN_80094864(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)(&DAT_8049f1b6)[(param_2 + -0x287) * 0x10];
  iVar1 = FUN_800f31d8(param_1,param_1 + uVar3 * 0xac + 0x26c,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x25c);
    *(int *)(&DAT_8049b004 + iVar1 * 0x38 + uVar3 * 4) = param_2;
    (&DAT_8049b034)[iVar1 * 0x38] = (char)param_3;
    if ((iVar1 == 0x1e) || (iVar1 == 0x1f)) {
      (&DAT_80499218)[uVar3] = (char)param_3;
    }
    uVar2 = 1;
  }
  return uVar2;
}
