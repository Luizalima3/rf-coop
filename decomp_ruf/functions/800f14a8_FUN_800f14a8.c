// ===== 800f14a8 FUN_800f14a8 =====

/* WARNING: Removing unreachable block (ram,0x800f16c0) */
/* WARNING: Removing unreachable block (ram,0x800f14b8) */

void FUN_800f14a8(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  double dVar9;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  local_48 = FLOAT_80573b28;
  fVar6 = FLOAT_80573b10;
  fVar5 = FLOAT_80573b0c;
  fVar1 = FLOAT_80573b08;
  fVar4 = FLOAT_80573af8;
  fVar3 = FLOAT_80573af0;
  iVar8 = *(int *)(param_2 + 0x18);
  local_28 = 0x43300000;
  local_4c = *(float *)(iVar8 + 0xcf4);
  local_30 = *(undefined4 *)(iVar8 + 0xcf8);
  local_44 = *(float *)(iVar8 + 0xcfc);
  sVar7 = *(short *)(param_2 + 0x68) + 0x16c;
  uStack_24 = (int)sVar7 ^ 0x80000000;
  dVar9 = (double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80573b20;
  *(short *)(param_2 + 0x68) = sVar7;
  fVar1 = fVar1 * (float)dVar9 + fVar3;
  if (fVar3 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = -(((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1);
    }
    else {
      fVar1 = fVar1 - fVar3;
      fVar1 = -(((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = ((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1;
  }
  else {
    fVar1 = ((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1;
  }
  local_48 = FLOAT_80573b2c * -fVar1 + local_48;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  local_34 = local_4c;
  local_2c = local_44;
  FUN_802343a4(&local_4c,&local_34,&local_4c);
  dVar9 = FUN_80234440(&local_4c);
  if ((double)FLOAT_80573aec < dVar9) {
    bVar2 = false;
    if (((FLOAT_80573ad8 == local_4c) && (FLOAT_80573ad8 == local_48)) &&
       (FLOAT_80573ad8 == local_44)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_4c,&local_4c);
    }
    FUN_802343c8(dVar9,&local_4c,&local_4c);
  }
  iVar8 = *(int *)(param_2 + 0x18);
  local_58 = *(float *)(iVar8 + 0xd18);
  local_54 = *(undefined4 *)(iVar8 + 0xd1c);
  local_50 = *(undefined4 *)(iVar8 + 0xd20);
  *param_1 = local_4c;
  param_1[1] = local_48;
  param_1[2] = local_44;
  FUN_802343a4(param_1,&local_58,param_1);
  return;
}
