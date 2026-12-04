// ===== 800c4e4c FUN_800c4e4c =====

bool FUN_800c4e4c(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_1[0xa4];
  if (iVar1 == 0x19) {
    dVar2 = (double)FLOAT_80572eac;
    param_1[0xa4] = 0x1a;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,0x27,0,0);
  }
  return iVar1 == 0x19;
}
