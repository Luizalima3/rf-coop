// ===== 800fe588 FUN_800fe588 =====

void FUN_800fe588(int param_1)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_802e619c(&local_50,param_1);
  fVar2 = FLOAT_80573c3c;
  dVar3 = (double)FLOAT_80573c30;
  bVar1 = DAT_80571100 == 1;
  dVar4 = (double)FLOAT_80573c34;
  *(float *)(param_1 + 100) = FLOAT_80573c38;
  *(byte *)(param_1 + 0x70) = (byte)(-(uint)bVar1 >> 0x1a) & 0x20 | *(byte *)(param_1 + 0x70) & 0xdf
  ;
  *(float *)(param_1 + 0x68) = fVar2;
  FUN_802342e8((double)local_4c,(double)local_44,(double)local_50,(double)local_48,dVar3,dVar4,
               (float *)(param_1 + 0x74));
  FUN_80233740(&local_40);
  *(float *)(param_1 + 0x24) = local_40;
  *(undefined4 *)(param_1 + 0x28) = local_3c;
  *(undefined4 *)(param_1 + 0x2c) = local_38;
  *(undefined4 *)(param_1 + 0x30) = local_34;
  *(undefined4 *)(param_1 + 0x34) = local_30;
  *(undefined4 *)(param_1 + 0x38) = local_2c;
  *(undefined4 *)(param_1 + 0x3c) = local_28;
  *(undefined4 *)(param_1 + 0x40) = local_24;
  *(undefined4 *)(param_1 + 0x44) = local_20;
  *(undefined4 *)(param_1 + 0x48) = local_1c;
  *(undefined4 *)(param_1 + 0x4c) = local_18;
  *(undefined4 *)(param_1 + 0x50) = local_14;
  *(float *)(param_1 + 0x54) = local_50;
  *(float *)(param_1 + 0x58) = local_4c;
  *(float *)(param_1 + 0x5c) = local_48;
  *(float *)(param_1 + 0x60) = local_44;
  return;
}
