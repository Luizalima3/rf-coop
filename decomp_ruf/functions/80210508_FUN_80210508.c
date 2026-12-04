// ===== 80210508 FUN_80210508 =====

int FUN_80210508(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  
  uVar2 = FUN_801614cc(param_9 + 0xa7);
  param_9[0x101] = param_10;
  if (param_10 == 0xb7) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_800f2b5c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         param_10,param_11,param_12);
    if (iVar1 != 0) {
      FUN_80051534(param_9 + 0x95,param_9[0x1c]);
      param_9[0xa6] = 1;
      dVar3 = (double)FLOAT_80576880;
      param_9[0x27] = param_9[0x27] | 0x26c00000;
      (**(code **)(*param_9 + 0x54))(dVar3,param_9,0,1,1);
    }
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
  }
  return iVar1;
}
