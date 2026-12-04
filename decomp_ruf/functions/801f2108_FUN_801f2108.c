// ===== 801f2108 FUN_801f2108 =====

undefined4
FUN_801f2108(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar4 = 0;
    bVar2 = FUN_800c8ac0(-0x7fb63b00,iVar3,0);
    uVar1 = FUN_801f1e9c('\"','*',uVar4,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,bVar2 + uVar1);
  }
  return 1;
}
