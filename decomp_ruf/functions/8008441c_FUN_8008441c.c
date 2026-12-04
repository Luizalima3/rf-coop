// ===== 8008441c FUN_8008441c =====

bool FUN_8008441c(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,0x80,&DAT_804890c8);
  if (iVar1 != 0) {
    dVar2 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x80);
    *param_3 = (float)dVar2;
  }
  return iVar1 != 0;
}
