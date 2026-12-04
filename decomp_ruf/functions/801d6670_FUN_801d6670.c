// ===== 801d6670 FUN_801d6670 =====

undefined4
FUN_801d6670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  double dVar1;
  
  dVar1 = (double)FUN_801d55dc(param_9);
  if ((*(int *)(param_9 + *(int *)(param_9 + 0x290) * 4 + 0x268) == 0) ||
     (*(int *)(param_9 + 0x294) == 1)) {
    if (dVar1 <= (double)FLOAT_8057600c) {
      FUN_801d5524(dVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,3);
    }
    else {
      FUN_801d5524(dVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,5);
    }
  }
  return 0;
}
