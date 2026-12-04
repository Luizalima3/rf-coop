// ===== 800560d4 FUN_800560d4 =====

/* WARNING: Removing unreachable block (ram,0x80056320) */
/* WARNING: Removing unreachable block (ram,0x80056318) */
/* WARNING: Removing unreachable block (ram,0x80056310) */
/* WARNING: Removing unreachable block (ram,0x800560f4) */
/* WARNING: Removing unreachable block (ram,0x800560ec) */
/* WARNING: Removing unreachable block (ram,0x800560e4) */

void FUN_800560d4(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_84 = *(float *)(param_1 + 0x134);
  local_80 = *(float *)(param_1 + 0x138);
  local_7c = *(float *)(param_1 + 0x13c);
  FUN_802343a4(&local_84,(float *)(param_1 + 0x140),&local_84);
  fVar1 = FLOAT_80572344;
  bVar2 = false;
  *param_4 = local_84;
  param_4[1] = local_80;
  param_4[2] = local_7c;
  if (((fVar1 == local_84) && (fVar1 == local_80)) && (fVar1 == local_7c)) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(param_4,param_4);
  }
  FUN_802343c8((double)*(float *)(param_1 + 0x1d8),param_4,param_4);
  *param_3 = *(float *)(param_1 + 0x140);
  local_90 = *param_3;
  param_3[1] = *(float *)(param_1 + 0x144);
  local_8c = param_3[1];
  param_3[2] = *(float *)(param_1 + 0x148);
  local_88 = param_3[2];
  FUN_80234380(&local_90,param_4,&local_90);
  local_74 = FLOAT_80572344;
  *param_2 = local_90;
  dVar3 = (double)FLOAT_80572358;
  dVar5 = (double)local_8c;
  local_78 = *param_2;
  param_2[1] = local_8c;
  param_2[2] = local_88;
  local_54 = *(undefined4 *)(param_1 + 0x134);
  local_50 = *(undefined4 *)(param_1 + 0x138);
  local_4c = *(undefined4 *)(param_1 + 0x13c);
  local_60 = *(undefined4 *)(param_1 + 0x140);
  local_5c = *(undefined4 *)(param_1 + 0x144);
  local_58 = *(undefined4 *)(param_1 + 0x148);
  local_6c = *param_3;
  local_64 = param_3[2];
  local_70 = param_2[2];
  dVar4 = (double)param_3[1];
  fVar1 = *(float *)(param_1 + 0x144);
  dVar6 = (double)*(float *)(param_1 + 0x138);
  param_3[1] = local_74;
  param_2[1] = local_74;
  *param_3 = local_6c;
  param_3[1] = local_74;
  param_3[2] = local_64;
  local_68 = local_74;
  dVar3 = (double)FUN_80054ee0(dVar4,(double)*(float *)(param_1 + 500),(double)fVar1,dVar3);
  param_3[1] = (float)dVar3;
  *param_2 = local_78;
  dVar3 = (double)FLOAT_80572358;
  param_2[1] = local_74;
  param_2[2] = local_70;
  dVar3 = (double)FUN_80054ee0(dVar5,(double)*(float *)(param_1 + 0x1f8),dVar6,dVar3);
  param_2[1] = (float)dVar3;
  *(float *)(param_1 + 0x1dc) = local_6c;
  *(float *)(param_1 + 0x1e0) = local_68;
  *(float *)(param_1 + 0x1e4) = local_64;
  *(float *)(param_1 + 0x1e8) = local_78;
  *(float *)(param_1 + 0x1ec) = local_74;
  *(float *)(param_1 + 0x1f0) = local_70;
  *(float *)(param_1 + 500) = (float)dVar4;
  *(float *)(param_1 + 0x1f8) = (float)dVar5;
  return;
}
