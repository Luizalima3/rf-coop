// ===== 8017f274 FUN_8017f274 =====

void FUN_8017f274(int *param_1)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  double dVar6;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  bVar5 = (float)param_1[0x22] - FLOAT_80575058 < FLOAT_80575048;
  param_1[0x22] = (int)((float)param_1[0x22] - FLOAT_80575058);
  if ((bVar5) &&
     (((DAT_805706e0 != 4 || (*(int *)(DAT_8057110c + 0xc) != 0xd)) ||
      (iVar1 = FUN_8017f628(param_1), iVar1 == 0)))) {
    uVar2 = FUN_80040b64();
    uVar2 = uVar2 % 0x65;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_802343a4(&local_1c,pfVar3,&local_1c);
    local_18 = FLOAT_80575048;
    dVar6 = FUN_80234428(&local_1c);
    bVar5 = (double)FLOAT_80575094 < dVar6;
    if (bVar5) {
      FUN_8017fafc((int)param_1);
    }
    else if ((param_1[0x2c] != 0) && (*(int *)(param_1[0x2c] + 0x260) != 0)) {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      pfVar4 = (float *)(**(code **)(*(int *)param_1[0x2c] + 0x28))();
      local_28 = *pfVar4;
      local_24 = pfVar4[1];
      local_20 = pfVar4[2];
      FUN_802343a4(&local_28,pfVar3,&local_28);
      local_24 = FLOAT_80575048;
      dVar6 = FUN_80234428(&local_28);
      if (dVar6 <= (double)FLOAT_80575098) {
        bVar5 = true;
        if (param_1[0x21] == 1) {
          if (uVar2 < 0x28) {
            FUN_8017fb4c((int)param_1,param_1 + 0x24,0);
          }
        }
        else if (uVar2 < 0x1e) {
          local_2c = FLOAT_80575048;
          local_30 = FLOAT_80575048;
          local_34 = FLOAT_80575048;
          FUN_80079000((double)FLOAT_8057509c,(double)FLOAT_8057509c,&local_34);
          pfVar3 = (float *)(**(code **)(*(int *)param_1[0x2c] + 0x28))();
          local_40 = local_34;
          local_3c = local_30;
          local_38 = local_2c;
          FUN_80234380(&local_40,pfVar3,&local_40);
          local_34 = local_40;
          local_2c = local_38;
          local_30 = (float)param_1[0x25];
          FUN_8017f924((int)param_1,&local_34);
        }
      }
    }
    if (DAT_80571328 == '\0') {
      DAT_804d9018 = FLOAT_80575048;
      DAT_804d901c = FLOAT_805750a0;
      DAT_804d9020 = FLOAT_80575048;
      DAT_80571328 = '\x01';
    }
    if (!bVar5) {
      if (param_1[0x21] == 1) {
        if (uVar2 < 0x1e) {
          FUN_8017fb4c((int)param_1,param_1 + 0x24,0);
        }
        else {
          FUN_8017fafc((int)param_1);
        }
      }
      else if ((int)(param_1[0x2b] << 2 | (uint)param_1[0x2b] >> 0x1e) < 0) {
        if (uVar2 < 0x28) {
          local_4c = (float)param_1[0x24];
          local_48 = param_1[0x25];
          local_44 = param_1[0x26];
          FUN_80234380(&local_4c,&DAT_804d9018,&local_4c);
          FUN_8017fb4c((int)param_1,&local_4c,1);
        }
        else {
          FUN_8017fafc((int)param_1);
        }
      }
      else if ((uVar2 < 0x1e) && (DAT_804d9000 < 10)) {
        local_58 = (float)param_1[0x24];
        local_54 = param_1[0x25];
        local_50 = param_1[0x26];
        FUN_80234380(&local_58,&DAT_804d9018,&local_58);
        FUN_8017fb4c((int)param_1,&local_58,1);
      }
      else {
        FUN_8017fafc((int)param_1);
      }
    }
  }
  return;
}
