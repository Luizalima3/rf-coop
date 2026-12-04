// ===== 801cd05c FUN_801cd05c =====

undefined4 FUN_801cd05c(int *param_1,int param_2)

{
  double dVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  fVar2 = FLOAT_80575ed8;
  dVar1 = DOUBLE_80575ec8;
  uVar4 = 1;
  if (param_2 == 0) {
    FUN_801ccb44(param_1,8,1,0);
    param_1[0x346] = 1;
  }
  else if (param_2 == 1) {
    iVar3 = param_1[0x346];
    param_1[0x346] = iVar3 + 1;
    if (fVar2 <= (float)((double)CONCAT44(0x43300000,iVar3 + 1) - dVar1)) {
      iVar3 = FUN_801d0178((int)param_1);
      param_1[0x341] = iVar3;
      uVar4 = 0;
    }
  }
  FUN_801cea60((int)param_1);
  return uVar4;
}
