// ===== 80210c98 FUN_80210c98 =====

void FUN_80210c98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 == 0xffffffff) {
    if (param_2 == 0x2e8) {
      return;
    }
    param_3 = (uint)(byte)(&DAT_8049f1b6)[(param_2 + -0x287) * 0x10];
  }
  if (param_2 == 0x2e8) {
    FUN_80210da4(param_1,param_3);
  }
  else if ((param_2 < 0x287) || (0x2e7 < param_2)) {
    if (*(int *)(param_1 + 0x1098) != 0) {
      (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))();
    }
    (**(code **)(*(int *)(param_1 + 0x1028) + 0x48))
              (param_1 + 0x1028,param_2,&DAT_804890c8,&DAT_804890c8,1,1);
    FUN_80070380(param_1 + 0x1028,param_1,0x15);
  }
  else {
    iVar1 = param_1 + param_3 * 0xf8;
    if (param_2 != *(int *)(iVar1 + 0x4fc)) {
      FUN_800f31d8(param_1,iVar1 + 0x488,param_2,1,1);
    }
  }
  return;
}
