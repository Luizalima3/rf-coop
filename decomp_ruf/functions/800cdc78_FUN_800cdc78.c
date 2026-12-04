// ===== 800cdc78 FUN_800cdc78 =====

void FUN_800cdc78(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 *param_6,undefined4 param_7,int param_8,int *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_5 + 0xf0) == 0) {
    uVar1 = *param_6;
    uVar2 = param_6[1];
    uVar3 = param_6[2];
    *(float *)(param_5 + 0xe4) = (float)param_1;
    *(undefined4 *)(param_5 + 8) = uVar1;
    *(undefined4 *)(param_5 + 0xc) = uVar2;
    *(undefined4 *)(param_5 + 0x10) = uVar3;
    iVar4 = 6;
    *(float *)(param_5 + 0x24) = (float)param_4;
    *(float *)(param_5 + 0xe8) = (float)param_3;
    *(float *)(param_5 + 0xec) = (float)(param_3 - param_2) / (float)param_1;
    *(undefined4 *)(param_5 + 0xf0) = 1;
    if (param_8 != 0) {
      iVar4 = 2;
    }
    FUN_8006e674(param_2,(double)(float)param_4,param_5,0,(undefined4 *)(param_5 + 8),param_9,iVar4,
                 param_7);
    *(undefined4 *)(param_5 + 0x38) = 2;
    *(uint *)(param_5 + 100) = *(uint *)(param_5 + 100) | 0x80000000;
    FUN_8006ff58(param_5);
  }
  return;
}
