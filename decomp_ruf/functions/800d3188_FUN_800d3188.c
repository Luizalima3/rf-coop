// ===== 800d3188 FUN_800d3188 =====

void FUN_800d3188(undefined4 *param_1)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  puVar1 = (undefined4 *)FUN_80052c3c();
  FUN_800cb808(puVar1);
  puVar1[0xc] = param_1[8];
  dVar2 = FUN_800d5a1c((int)param_1);
  puVar1[0x10] = (float)dVar2;
  dVar2 = (double)(float)param_1[4];
  dVar4 = (double)(float)param_1[5];
  dVar5 = (double)(float)param_1[6];
  FUN_800cc524((double)(float)param_1[3],dVar2,dVar4,dVar5,(int)puVar1);
  uVar3 = FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar1 + 0x24),(ushort *)*param_1,0x400);
  FUN_800ccfb8(uVar3,dVar2,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,puVar1 + 0x24,
               (float *)(param_1 + 7));
  return;
}
