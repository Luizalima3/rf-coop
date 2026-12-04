// ===== 80181794 FUN_80181794 =====

void FUN_80181794(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar7 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  pfVar6 = (float *)uVar7;
  local_90 = *pfVar6;
  local_8c = pfVar6[1];
  bVar1 = false;
  local_88 = pfVar6[2];
  local_70 = FLOAT_805750b8;
  local_74 = FLOAT_805750b8;
  local_78 = FLOAT_805750b8;
  local_38 = FLOAT_805750b8;
  local_3c = FLOAT_805750b8;
  local_40 = FLOAT_805750b8;
  local_80 = 0;
  local_6c = DAT_804890c8;
  local_68 = DAT_804890cc;
  local_64 = DAT_804890d0;
  local_4c = DAT_804890c8;
  local_48 = DAT_804890cc;
  local_44 = DAT_804890d0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = FLOAT_805750f4;
  local_28 = FLOAT_805750b8;
  local_2c = FLOAT_805750b8;
  local_30 = FLOAT_805750b8;
  local_34 = FLOAT_805750b8;
  local_54 = FLOAT_805750b8;
  local_58 = FLOAT_805750b8;
  local_5c = FLOAT_805750b8;
  local_60 = FLOAT_805750b8;
  uVar3 = FUN_801819fc(piVar2,&local_80,&local_90);
  if (uVar3 != 0) {
    if (((local_4c != DAT_804890c8) || (local_48 != DAT_804890cc)) || (local_44 != DAT_804890d0)) {
      bVar1 = true;
    }
    if (bVar1) {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_9c = *pfVar6;
      local_98 = pfVar6[1];
      local_94 = pfVar6[2];
      FUN_802343a4(&local_9c,pfVar4,&local_9c);
      local_a8 = local_9c;
      local_a4 = local_98;
      local_a0 = local_94;
      local_c0 = local_9c;
      local_bc = local_98;
      local_b8 = local_94;
      iVar5 = FUN_80181aa8(piVar2,pfVar6,&local_c0,(int)&local_80,(int)&local_90);
      if (iVar5 == 0) {
        local_6c = local_4c;
        local_68 = local_48;
        local_64 = local_44;
        local_cc = local_a8;
        local_c8 = local_a4;
        local_c4 = local_a0;
        FUN_80181aa8(piVar2,pfVar6,&local_cc,(int)&local_80,(int)&local_90);
      }
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_b4 = *pfVar6;
      local_b0 = pfVar6[1];
      local_ac = pfVar6[2];
      FUN_802343a4(&local_b4,pfVar4,&local_b4);
      local_d8 = local_b4;
      local_d4 = local_b0;
      local_d0 = local_ac;
      FUN_80181aa8(piVar2,pfVar6,&local_d8,(int)&local_80,(int)&local_90);
    }
  }
  FUN_80255a58();
  return;
}
