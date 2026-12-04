// ===== 801670a4 FUN_801670a4 =====

/* WARNING: Removing unreachable block (ram,0x8016732c) */
/* WARNING: Removing unreachable block (ram,0x80167324) */
/* WARNING: Removing unreachable block (ram,0x801670bc) */
/* WARNING: Removing unreachable block (ram,0x801670b4) */

void FUN_801670a4(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  byte bVar5;
  uint uVar4;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_40;
  float local_3c;
  float local_38;
  
  bVar1 = false;
  if ((param_2[0x51a] == 0) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
    FUN_800f17bc((int)(param_2 + 0x3d7));
    FUN_800f1708((double)FLOAT_80574bdc,(int)(param_2 + 0x3d7));
    fVar2 = FLOAT_80574be0;
    dVar6 = (double)FLOAT_80574bd4;
    param_2[0x3df] = (int)FLOAT_80574be0;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    param_2[0x354] = (int)fVar2;
    FUN_800b5248(dVar6,(int)param_2,1,0,1,0,0);
    local_40 = FLOAT_80574be4;
    local_3c = FLOAT_80574be4;
    local_38 = FLOAT_80574bd4;
    dVar6 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    fVar3 = local_38;
    fVar2 = local_40;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_40 = (float)((double)fVar2 * dVar7 + (double)(float)((double)fVar3 * (double)(float)dVar6)
                      );
    local_38 = (float)((double)fVar2 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar3 * dVar7));
    dVar6 = FUN_80234440(&local_40);
    if ((double)FLOAT_80574be8 < dVar6) {
      bVar1 = false;
      if (((FLOAT_80574be4 == local_40) && (FLOAT_80574be4 == local_3c)) &&
         (FLOAT_80574be4 == local_38)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_40,&local_40);
      }
      FUN_802343c8((double)FLOAT_80574bec,&local_40,&local_40);
      param_2[0x346] = (int)local_40;
      param_2[0x347] = (int)local_3c;
      param_2[0x348] = (int)local_38;
    }
  }
  if (param_2[0x40] == 1) {
    dVar8 = (double)(float)param_2[0x33e];
    dVar7 = FUN_800b42e4((int)param_2,(float *)(param_2 + 0x33d));
    dVar6 = (double)FLOAT_80574bf0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((double)(float)(dVar8 - dVar6) <= dVar7) {
      FUN_800b5248((double)FLOAT_80574bd4,(int)param_2,0xd,0,0,0,0);
      uVar4 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      param_2[0x3de] = uVar4 | uVar4 ^ 0x40;
    }
  }
  bVar1 = false;
  if ((param_2[0x51a] == 0xd) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}
