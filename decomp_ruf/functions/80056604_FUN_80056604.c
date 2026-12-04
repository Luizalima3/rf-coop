// ===== 80056604 FUN_80056604 =====

void FUN_80056604(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80572344;
  local_18 = FLOAT_80572344;
  local_1c = FLOAT_80572344;
  iVar3 = *(int *)(param_1 + 0x194);
  if (iVar3 == 5) {
    FUN_80056348(param_1,&local_1c,(undefined4 *)(param_1 + 0x1a8));
  }
  else if (iVar3 < 5) {
    if (iVar3 < 4) {
      if (-1 < iVar3) {
        uVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
        pfVar5 = (float *)FUN_8008b844(&DAT_8046d8c8 + DAT_80471a18 * 0x4150,uVar4,&local_44,
                                       &local_48);
        if ((*(int *)(param_1 + 0x224) == 0) || (pfVar5 == (float *)0x0)) {
          *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
          FUN_80055e28(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c),0);
        }
        else {
          if (local_48 != 1) {
            pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
            local_28 = *pfVar6;
            local_24 = pfVar6[1];
            local_20 = pfVar6[2];
            FUN_802343a4(&local_28,pfVar5,&local_28);
            local_24 = FLOAT_80572344;
            dVar7 = FUN_80234440(&local_28);
            fVar1 = (float)(dVar7 / (double)pfVar5[3]);
            fVar2 = FLOAT_80572358 - fVar1;
            *(float *)(param_1 + 0x230) =
                 fVar1 * (*(float *)(param_1 + 0x1d8) - pfVar5[5]) + pfVar5[5];
            *(float *)(param_1 + 0x228) =
                 fVar1 * (*(float *)(param_1 + 0x1d0) - pfVar5[6]) + pfVar5[6];
            fVar1 = pfVar5[4];
            *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x1d4);
            *(float *)(param_1 + 0x234) = fVar1 * fVar2;
          }
          *(uint *)(param_1 + 0x238) = local_44;
          FUN_80055b70(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c));
        }
      }
    }
    else {
      FUN_800560d4(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c));
    }
  }
  else if (iVar3 == 7) {
    FUN_800555ec(param_1,&local_1c,(float *)(param_1 + 0x1a8),(float *)(param_1 + 0x19c),0);
  }
  else if (iVar3 < 7) {
    local_1c = *(float *)(param_1 + 0x134);
    local_18 = *(float *)(param_1 + 0x138);
    local_14 = *(float *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x148);
  }
  *(float *)(param_1 + 0x134) = local_1c;
  *(float *)(param_1 + 0x138) = local_18;
  *(float *)(param_1 + 0x13c) = local_14;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_80056960(param_1);
  }
  if (*(int *)(param_1 + 0x23c) != 0) {
    dVar9 = FUN_80234428((float *)(param_1 + 0x240));
    dVar7 = (double)FLOAT_80572358;
    if (dVar9 > dVar7) {
      FUN_802343c8((double)FLOAT_80572384,(float *)(param_1 + 0x240),(float *)(param_1 + 0x240));
      local_34 = *(float *)(param_1 + 0x240);
      local_30 = *(undefined4 *)(param_1 + 0x244);
      local_2c = *(undefined4 *)(param_1 + 0x248);
      FUN_80234380(&local_34,(float *)(param_1 + 0x134),&local_34);
      *(float *)(param_1 + 0x134) = local_34;
      *(undefined4 *)(param_1 + 0x138) = local_30;
      *(undefined4 *)(param_1 + 0x13c) = local_2c;
    }
    dVar10 = FUN_80234428((float *)(param_1 + 0x24c));
    dVar8 = (double)FLOAT_80572358;
    if (dVar10 > dVar8) {
      FUN_802343c8((double)FLOAT_80572384,(float *)(param_1 + 0x24c),(float *)(param_1 + 0x24c));
      local_40 = *(float *)(param_1 + 0x24c);
      local_3c = *(undefined4 *)(param_1 + 0x250);
      local_38 = *(undefined4 *)(param_1 + 0x254);
      FUN_80234380(&local_40,(float *)(param_1 + 0x140),&local_40);
      *(float *)(param_1 + 0x140) = local_40;
      *(undefined4 *)(param_1 + 0x144) = local_3c;
      *(undefined4 *)(param_1 + 0x148) = local_38;
    }
    if (dVar10 <= dVar8 && dVar9 <= dVar7) {
      *(undefined4 *)(param_1 + 0x23c) = 0;
    }
  }
  return;
}
