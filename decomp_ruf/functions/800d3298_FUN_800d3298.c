// ===== 800d3298 FUN_800d3298 =====

void FUN_800d3298(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined4 unaff_r30;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  if (*param_1 != 0) {
    puVar1 = FUN_80052c3c();
    *(int *)(puVar1 + 0x30) = param_1[8];
    dVar2 = FUN_800d5a1c((int)param_1);
    *(float *)(puVar1 + 0x40) = (float)dVar2;
    dVar3 = (double)(float)param_1[4];
    dVar4 = (double)(float)param_1[5];
    dVar5 = (double)(float)param_1[6];
    FUN_800cc524((double)(float)param_1[3],dVar3,dVar4,dVar5,(int)puVar1);
    dVar2 = (double)(float)param_1[7];
    if (dVar2 < (double)FLOAT_80573124) {
      dVar2 = (double)FUN_800d3188(param_1);
    }
    *(int *)(puVar1 + 0x3c) = param_1[1];
    FUN_800cbc94(dVar2,dVar3,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,(ushort *)*param_1,
                 param_3,param_4,param_5,param_6,param_7,param_8,unaff_r30);
  }
  return;
}
