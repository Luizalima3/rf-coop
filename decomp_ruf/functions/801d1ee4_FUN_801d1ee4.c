// ===== 801d1ee4 FUN_801d1ee4 =====

int FUN_801d1ee4(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_8007f964();
  if (iVar2 != 0) {
    if (param_1[0xe0] == 0) {
      iVar3 = (**(code **)(*param_1 + 0xcc))(param_1);
      if (iVar3 - *param_2 < 1) {
        FUN_801d204c(param_1,6,1,0);
        (**(code **)(*param_1 + 0xd4))(param_1,1);
      }
      else {
        FUN_801d204c(param_1,3,1,0);
      }
      fVar1 = FLOAT_80575ea8;
      param_1[0xce] = 1;
      param_1[0xcf] = (int)fVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
