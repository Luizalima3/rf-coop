// ===== 802d08c8 FUN_802d08c8 =====

/* WARNING: Removing unreachable block (ram,0x802d09b4) */
/* WARNING: Removing unreachable block (ram,0x802d08d8) */

void FUN_802d08c8(float *param_1,int param_2,uint param_3)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint uStack_34;
  
  fVar1 = DAT_80348a40;
  if (param_3 < *(uint *)(param_2 + 0x50) >> 0x1c) {
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0x58) + (param_3 & 0xff) * 0x20);
    local_58 = *puVar4;
    local_54 = puVar4[1];
    local_50 = puVar4[2];
    local_4c = puVar4[3];
    local_48 = puVar4[4];
    local_44 = puVar4[5];
    local_40 = puVar4[6];
    local_3c = puVar4[7];
    FUN_80252550((int)&local_58,0);
    uStack_34 = FUN_80252574((int)&local_58);
    uStack_34 = uStack_34 & 0xffff;
    local_38 = 0x43300000;
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,uStack_34) - DAT_80348a50);
    uVar3 = FUN_80252560((int)&local_58);
    dVar2 = DAT_80348a50;
    param_1[1] = (float)dVar5;
    *param_1 = (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - dVar2);
  }
  else {
    *param_1 = DAT_80348a40;
    param_1[1] = fVar1;
  }
  return;
}
