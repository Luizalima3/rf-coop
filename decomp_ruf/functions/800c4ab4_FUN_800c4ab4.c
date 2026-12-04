// ===== 800c4ab4 FUN_800c4ab4 =====

void FUN_800c4ab4(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_1[0xa4];
  if ((((iVar1 != 0x1e) && (iVar1 != 0x1d)) && (iVar1 != 0x1b)) && (iVar1 != 0x1c)) {
    FUN_8019bf38(param_1,0,0);
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    param_1[0xa4] = 0x1e;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,2,1,1);
  }
  return;
}
