// ===== 801c5998 FUN_801c5998 =====

/* WARNING: Removing unreachable block (ram,0x801c5f30) */
/* WARNING: Removing unreachable block (ram,0x801c59a8) */

undefined4 FUN_801c5998(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  float local_68;
  int local_64;
  int local_60;
  float local_5c;
  int local_58;
  int local_54;
  float local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(param_1 + 0x1d4);
  if (iVar2 == 2) {
    if (*(float *)(param_2[0x1c] + 0x54) < FLOAT_80575d74) {
      if (FLOAT_80575d78 <= *(float *)(param_2[0x1c] + 0x54)) {
        local_50 = (float)param_2[0x5f];
        local_4c = param_2[0x60];
        local_48 = param_2[0x61];
        FUN_802343c8((double)FLOAT_80575d7c,&local_50,&local_50);
        param_2[0x5f] = (int)local_50;
        param_2[0x60] = local_4c;
        param_2[0x61] = local_48;
      }
    }
    else {
      param_2[0x5f] = DAT_804890c8;
      param_2[0x60] = DAT_804890cc;
      param_2[0x61] = DAT_804890d0;
    }
    if (param_2[0x44] != 0) {
      FUN_801c56a0(param_1);
      return 0;
    }
  }
  else if (iVar2 < 2) {
    if (iVar2 == 0) {
      if (param_2[0x44] == 0) {
        dVar7 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        dVar8 = FUN_801c3248(param_2,pfVar4,(float *)&DAT_804dc8b0);
        if (FLOAT_80575d68 < (float)ABS(dVar8)) {
          if (dVar8 <= (double)FLOAT_80575cfc) {
            fVar1 = FLOAT_80575d44;
          }
          else {
            fVar1 = FLOAT_80575cd8;
          }
          dVar8 = (double)FLOAT_80575d68 * (double)fVar1;
        }
        (**(code **)(*param_2 + 0x24))((double)(float)(dVar8 + dVar7),param_2);
      }
      else {
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        uVar5 = FUN_801c3410((double)FLOAT_80575d60,param_2,pfVar4);
        if (uVar5 == 0) {
          return 0;
        }
        param_2[0x34d] = 0;
        pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
        FUN_802343a4(&local_2c,pfVar4,&local_2c);
        FUN_801c3208((int)param_2,(float *)(param_1 + 0x1dc));
        dVar8 = FUN_80234440(&local_2c);
        FUN_802343c8(dVar8,(float *)(param_1 + 0x1dc),(float *)(param_1 + 0x1dc));
        pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
        FUN_80234380((float *)(param_1 + 0x1dc),pfVar4,(float *)(param_1 + 0x1dc));
        FUN_801c3208((int)param_2,&local_2c);
        FUN_802343c8((double)(FLOAT_80575d64 * FLOAT_80570950 * (float)param_2[0x34e] *
                             (float)param_2[7]),&local_2c,&local_2c);
        param_2[0x5f] = (int)local_2c;
        param_2[0x60] = (int)local_28;
        param_2[0x61] = (int)local_24;
        uVar6 = (**(code **)(*param_2 + 0x1f0))(param_2);
        (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,1,1);
        (**(code **)(*param_2 + 0x50))((double)FLOAT_80575d64,param_2);
        FUN_801c5584();
        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
      }
    }
    else if (-1 < iVar2) {
      pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *(float *)(param_1 + 0x1dc);
      local_34 = *(undefined4 *)(param_1 + 0x1e0);
      local_30 = *(undefined4 *)(param_1 + 0x1e4);
      FUN_802343a4(&local_38,pfVar4,&local_38);
      dVar8 = FUN_80234440(&local_38);
      if (dVar8 < (double)FLOAT_80575d6c) {
        pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        uVar5 = FUN_801c3410((double)FLOAT_80575cfc,param_2,pfVar4);
        if (uVar5 == 0) {
          uVar6 = (**(code **)(*param_2 + 0x1c8))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,0,1);
          *(undefined4 *)(param_1 + 0x1d4) = 3;
        }
        else {
          local_44 = (float)param_2[0x5f];
          local_40 = param_2[0x60];
          local_3c = param_2[0x61];
          FUN_802343c8((double)FLOAT_80575d70,&local_44,&local_44);
          param_2[0x5f] = (int)local_44;
          param_2[0x60] = local_40;
          param_2[0x61] = local_3c;
          uVar6 = (**(code **)(*param_2 + 0x1cc))(param_2);
          (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,0,1);
          (**(code **)(*param_2 + 0x50))((double)FLOAT_80575d64,param_2);
          *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
        }
      }
    }
  }
  else if (iVar2 == 4) {
    FUN_801c5708(param_1,(int)param_2);
    if (param_2[0x44] != 0) {
      uVar6 = (**(code **)(*param_2 + 500))(param_2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar6,1,1);
    }
    local_68 = (float)param_2[0x5f];
    local_64 = param_2[0x60];
    local_60 = param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d80,&local_68,&local_68);
    param_2[0x5f] = (int)local_68;
    param_2[0x60] = local_64;
    param_2[0x61] = local_60;
    iVar2 = *(int *)(param_1 + 0x1d8) + -1;
    *(int *)(param_1 + 0x1d8) = iVar2;
    if (iVar2 < 1) {
      return 0;
    }
  }
  else if (iVar2 < 4) {
    local_5c = (float)param_2[0x5f];
    local_58 = param_2[0x60];
    local_54 = param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d7c,&local_5c,&local_5c);
    param_2[0x5f] = (int)local_5c;
    param_2[0x60] = local_58;
    param_2[0x61] = local_54;
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  return 1;
}
