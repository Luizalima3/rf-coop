// ===== 80168844 FUN_80168844 =====

void FUN_80168844(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  FUN_800b5248((double)FLOAT_80574c20,(int)param_2,8,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574c20,(int)param_2,9,0,0,0,0);
  iVar1 = FUN_800aeaf0(param_2,0xaa,0xffffffff,&DAT_804890c8);
  FUN_80157f70(iVar1,0x3c);
  *(undefined1 *)(param_2 + 0xda) = 0;
  param_2[0x27] = param_2[0x27] | 0x4000000;
  return;
}
