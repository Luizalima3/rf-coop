// ===== 80188438 FUN_80188438 =====

void FUN_80188438(int *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,param_2,200,&DAT_804890c8);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x34))(param_1,param_2,0x15,&DAT_804890c8);
  }
  else {
    uVar2 = FUN_801882f4(param_1,param_2);
    if (uVar2 != 0) {
      (**(code **)(*param_1 + 0x34))(param_1,param_2,0x15,&DAT_804890c8);
    }
  }
  return;
}
