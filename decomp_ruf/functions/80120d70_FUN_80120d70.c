// ===== 80120d70 FUN_80120d70 =====

/* WARNING: Removing unreachable block (ram,0x80120f50) */
/* WARNING: Removing unreachable block (ram,0x80120d80) */

void FUN_80120d70(int *param_1,uint *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float afStack_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar3 = FUN_803014dc(*param_1,*param_2);
  if ((uVar3 & 0x10) == 0) {
    iVar2 = DAT_805710e0 * 0x6d0;
    local_48 = *(float *)(&DAT_803d1a08 + iVar2);
    local_44 = *(float *)(&DAT_803d1a0c + iVar2);
    local_40 = *(float *)(&DAT_803d1a10 + iVar2);
    FUN_802343a4(&local_48,(float *)(&DAT_803d19fc + iVar2),&local_48);
    bVar1 = false;
    local_44 = FLOAT_805742a4;
    if ((FLOAT_805742a4 == local_48) && (FLOAT_805742a4 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    local_54 = FLOAT_805742a4;
    local_50 = FLOAT_805742a0;
    local_4c = FLOAT_805742a4;
    local_58 = FLOAT_805742a4;
    local_5c = FLOAT_805742a4;
    local_60 = FLOAT_805742a4;
    FUN_80234484(&local_48,&local_54,&local_60);
    FUN_80179f08(&local_6c,param_3);
    dVar6 = (double)(local_58 * local_64 + local_60 * local_6c + local_5c * local_68);
    if (-1 < (int)param_2[0x14]) {
      FUN_80179d4c(afStack_78,param_3);
      dVar4 = FUN_80234440(afStack_78);
      local_3c[0] = DAT_80339720;
      local_3c[1] = (float)DAT_80339724;
      local_3c[2] = (float)DAT_80339728;
      local_3c[3] = (float)DAT_8033972c;
      local_2c = DAT_80339730;
      local_28 = DAT_80339734;
      local_24 = DAT_80339738;
      local_20 = DAT_8033973c;
      local_1c = DAT_80339740;
      dVar5 = (double)FLOAT_805742c0;
      if ((double)FLOAT_805742c0 < (double)local_3c[param_2[0x14]]) {
        dVar5 = (double)local_3c[param_2[0x14]];
      }
      if (dVar4 < dVar5) {
        dVar6 = (double)(float)(dVar6 * (double)(float)(dVar4 / dVar5));
      }
    }
    if (param_2[1] != 0) {
      FUN_802f7240(dVar6,param_2[1]);
    }
  }
  else if (param_2[1] != 0) {
    FUN_802f7240((double)FLOAT_805742a4,param_2[1]);
  }
  return;
}
