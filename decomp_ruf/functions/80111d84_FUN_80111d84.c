// ===== 80111d84 FUN_80111d84 =====

/* WARNING: Removing unreachable block (ram,0x80112018) */
/* WARNING: Removing unreachable block (ram,0x80111d94) */

undefined4 FUN_80111d84(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  longlong local_28;
  
  local_2c = FLOAT_80574124;
  local_30 = FLOAT_80574124;
  local_34 = FLOAT_80574124;
  local_38 = FLOAT_80574124;
  local_3c = FLOAT_80574124;
  local_40 = FLOAT_80574124;
  local_44 = FLOAT_80574124;
  local_48 = FLOAT_80574124;
  local_4c = FLOAT_80574124;
  FUN_8010fc28(&local_34);
  FUN_8010fc8c(&local_40);
  local_70 = local_34;
  local_6c = local_30;
  local_68 = local_2c;
  FUN_802343a4(&local_70,&local_40,&local_70);
  bVar2 = false;
  local_4c = local_70;
  local_48 = local_6c;
  local_44 = local_68;
  if (((FLOAT_80574124 == local_70) && (FLOAT_80574124 == local_6c)) && (FLOAT_80574124 == local_68)
     ) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar3 = 0;
  }
  else {
    dVar6 = FUN_80234440(&local_4c);
    if ((double)FLOAT_805707e0 <= dVar6) {
      local_58 = local_34;
      local_54 = local_30;
      local_50 = local_2c;
      FUN_802343a4(&local_58,&local_40,&local_58);
      bVar2 = false;
      if (((FLOAT_80574124 == local_58) && (FLOAT_80574124 == local_54)) &&
         (FLOAT_80574124 == local_50)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802343e4(&local_58,&local_58);
      }
      local_5c = FLOAT_80574124;
      local_60 = FLOAT_80574124;
      local_64 = FLOAT_80574124;
      iVar1 = (int)(FLOAT_80574144 + (float)(dVar6 / (double)FLOAT_805707e0));
      local_28 = (longlong)iVar1;
      local_34 = local_40;
      local_30 = local_3c;
      local_2c = local_38;
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        local_88 = local_58;
        local_84 = local_54;
        local_80 = local_50;
        FUN_802343c8((double)FLOAT_805707e0,&local_88,&local_88);
        local_7c = local_34;
        local_78 = local_30;
        local_74 = local_2c;
        FUN_80234380(&local_7c,&local_88,&local_7c);
        local_64 = local_7c;
        local_60 = local_78;
        local_5c = local_74;
        if (iVar5 == iVar1 + -1) {
          FUN_8010fc28(&local_64);
        }
        iVar4 = (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1,&local_34,&local_64);
        if (iVar4 != 0) {
          return 1;
        }
        local_34 = local_64;
        local_30 = local_60;
        local_2c = local_5c;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1,&local_40,&local_34);
    }
  }
  return uVar3;
}
