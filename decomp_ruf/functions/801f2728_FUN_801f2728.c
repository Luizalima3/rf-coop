// ===== 801f2728 FUN_801f2728 =====

undefined4
FUN_801f2728(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar2 = FUN_800c8804(-0x7fb63b00,iVar3);
    iVar1 = (int)uVar2 / 100 + ((int)uVar2 >> 0x1f);
    iVar3 = -(iVar1 >> 0x1f);
    uVar2 = FUN_801f1e9c('!',-1,iVar3,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,iVar1 + iVar3 + uVar2);
  }
  return 1;
}
