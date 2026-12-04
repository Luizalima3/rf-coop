// ===== 8021a3f0 FUN_8021a3f0 =====

void FUN_8021a3f0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_9 + 0x50) != 0) {
    iVar2 = FUN_800a7b34(*(int *)(param_9 + 0x68));
    if (iVar2 == 0) {
      FUN_800a7bb8(*(int *)(param_9 + 0x68),1);
    }
    else {
      FUN_800a7bb8(*(int *)(param_9 + 0x68),0);
    }
    piVar3 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68));
    if (piVar3 != (int *)0x0) {
      fVar5 = *(float *)(param_9 + 0x38);
      fVar1 = *(float *)(param_9 + 0x40);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
      param_2 = (double)*pfVar4;
      bVar6 = false;
      if (ABS((float)(param_2 - (double)fVar5)) < FLOAT_80576a14) {
        param_2 = (double)pfVar4[2];
        bVar6 = ABS((float)(param_2 - (double)fVar1)) < FLOAT_80576a14;
      }
      if (bVar6) {
        iVar2 = FUN_800a7b34(*(int *)(param_9 + 0x68));
        FUN_800a7c60(*(int *)(param_9 + 0x68),iVar2);
      }
    }
  }
  iVar2 = *(int *)(param_9 + 0x4c);
  if (iVar2 != -1) {
    *(undefined4 *)(*(int *)(param_9 + 100) + 0x9bc) = *(undefined4 *)(param_9 + 0x68);
    uVar7 = FUN_800a796c(*(undefined4 *)(param_9 + 0x68),1);
    FUN_800a6dcc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x21,iVar2,param_12
                 ,param_13,param_14,param_15,param_16);
    FUN_800a6dcc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x21,iVar2,param_12
                 ,param_13,param_14,param_15,param_16);
    *(undefined4 *)(*(int *)(param_9 + 100) + 0x9bc) = 0xffffffff;
  }
  return;
}
