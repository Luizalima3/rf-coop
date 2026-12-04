// ===== 801f25a8 FUN_801f25a8 =====

undefined4
FUN_801f25a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar1 = FUN_800c89e4(-0x7fb63b00,iVar3);
    uVar2 = FUN_801f1e9c('\x1f',-1,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,(uVar1 & 0xffff) + uVar2);
  }
  return 1;
}
