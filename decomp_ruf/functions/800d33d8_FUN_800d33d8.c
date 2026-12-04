// ===== 800d33d8 FUN_800d33d8 =====

void FUN_800d33d8(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  puVar1 = FUN_80052c3c();
  *(undefined4 *)(puVar1 + 0x30) = param_1[8];
  dVar2 = FUN_800d5a1c((int)param_1);
  *(float *)(puVar1 + 0x40) = (float)dVar2;
  dVar2 = (double)FLOAT_80573124;
  dVar4 = (double)(float)param_1[5];
  dVar5 = (double)(float)param_1[6];
  uVar3 = FUN_800cc524(dVar2,dVar2,dVar4,dVar5,(int)puVar1);
  *(undefined4 *)(puVar1 + 0x3c) = param_1[7];
  FUN_800cd4c4(uVar3,dVar2,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,*param_1,param_2,param_3)
  ;
  return;
}
