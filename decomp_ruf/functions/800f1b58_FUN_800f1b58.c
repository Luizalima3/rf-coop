// ===== 800f1b58 FUN_800f1b58 =====

/* WARNING: Removing unreachable block (ram,0x800f1ebc) */
/* WARNING: Removing unreachable block (ram,0x800f1b68) */

void FUN_800f1b58(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  
  fVar6 = FLOAT_80573b48;
  fVar5 = FLOAT_80573b44;
  dVar10 = DOUBLE_80573b20;
  fVar1 = FLOAT_80573b08;
  fVar2 = FLOAT_80573af8;
  fVar4 = FLOAT_80573af0;
  local_40 = 0x43300000;
  uStack_3c = (int)*(short *)(param_2 + 0x6c) ^ 0x80000000;
  iVar9 = (int)(FLOAT_80573b04 * (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573b20));
  local_38 = (longlong)iVar9;
  sVar7 = *(short *)(param_2 + 0x6a) + (short)iVar9;
  *(short *)(param_2 + 0x6a) = sVar7;
  fVar1 = fVar1 * (float)((double)CONCAT44(0x43300000,(int)sVar7 ^ 0x80000000) - dVar10) + fVar4;
  if (fVar4 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = fVar1 * fVar1;
      fVar2 = (fVar5 * fVar1 - fVar6) * fVar1 + fVar2;
    }
    else {
      fVar1 = (fVar1 - fVar4) * (fVar1 - fVar4);
      fVar2 = -((fVar5 * fVar1 - fVar6) * fVar1 + fVar2);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = fVar1 * fVar1;
    fVar2 = -((fVar5 * fVar1 - fVar6) * fVar1 + fVar2);
  }
  else {
    fVar2 = (fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar2;
  }
  uStack_2c = (int)sVar7 ^ 0x80000000;
  local_30 = 0x43300000;
  fVar1 = FLOAT_80573b08 * (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80573b20) +
          FLOAT_80573af0;
  if (FLOAT_80573af0 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = -(((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80573af0;
      fVar1 = -(((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8)
               * fVar1);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = ((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8) *
            fVar1;
  }
  local_5c = *(float *)(param_2 + 0x38) * -fVar1 + *param_3;
  local_58 = param_3[1];
  local_54 = *(float *)(param_2 + 0x38) * -fVar2 + param_3[2];
  local_50 = local_5c;
  local_4c = local_58;
  local_48 = local_54;
  FUN_802343a4(&local_5c,(float *)(*(int *)(param_2 + 0x18) + 0xcf4),&local_5c);
  local_58 = FLOAT_80573ad8;
  dVar10 = FUN_80234440(&local_5c);
  if ((double)FLOAT_80573aec < dVar10) {
    bVar3 = false;
    if (((FLOAT_80573ad8 == local_5c) && (FLOAT_80573ad8 == local_58)) &&
       (FLOAT_80573ad8 == local_54)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_5c,&local_5c);
    }
    iVar9 = *(int *)(param_2 + 0x18);
    uVar8 = FUN_800b1048(iVar9,1);
    if (uVar8 == 0) {
      fVar1 = *(float *)(iVar9 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar9 + 0xd50) * FLOAT_80573afc;
    }
    if (dVar10 <= (double)fVar1) {
      FUN_802343c8(dVar10,&local_5c,&local_5c);
    }
    else {
      iVar9 = *(int *)(param_2 + 0x18);
      uVar8 = FUN_800b1048(iVar9,1);
      if (uVar8 == 0) {
        fVar1 = *(float *)(iVar9 + 0xd50);
      }
      else {
        fVar1 = *(float *)(iVar9 + 0xd50) * FLOAT_80573afc;
      }
      FUN_802343c8((double)fVar1,&local_5c,&local_5c);
    }
  }
  iVar9 = *(int *)(param_2 + 0x18);
  local_68 = *(float *)(iVar9 + 0xd18);
  local_64 = *(undefined4 *)(iVar9 + 0xd1c);
  local_60 = *(undefined4 *)(iVar9 + 0xd20);
  *param_1 = local_5c;
  param_1[1] = local_58;
  param_1[2] = local_54;
  FUN_802343a4(param_1,&local_68,param_1);
  return;
}
