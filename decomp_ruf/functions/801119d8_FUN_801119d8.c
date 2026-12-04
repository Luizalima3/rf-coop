// ===== 801119d8 FUN_801119d8 =====

/* WARNING: Removing unreachable block (ram,0x80111d54) */
/* WARNING: Removing unreachable block (ram,0x801119e8) */

undefined4 FUN_801119d8(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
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
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar2 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x4c);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x48);
      local_80 = FLOAT_80574124;
      local_84 = FLOAT_80574124;
      local_88 = FLOAT_80574124;
      local_74 = FLOAT_80574124;
      local_78 = FLOAT_80574124;
      local_7c = FLOAT_80574124;
      local_68 = FLOAT_80574124;
      local_6c = FLOAT_80574124;
      local_70 = FLOAT_80574124;
      FUN_8010fc28(&local_88);
      FUN_8010fc8c(&local_7c);
      local_4c = local_88;
      local_48 = local_84;
      local_44 = local_80;
      FUN_802343a4(&local_4c,&local_7c,&local_4c);
      bVar1 = false;
      local_70 = local_4c;
      local_6c = local_48;
      local_68 = local_44;
      if (((FLOAT_80574124 == local_4c) && (FLOAT_80574124 == local_48)) &&
         (FLOAT_80574124 == local_44)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        dVar8 = FUN_80234440(&local_70);
        if ((double)FLOAT_805707e0 <= dVar8) {
          local_64 = local_88;
          local_60 = local_84;
          local_5c = local_80;
          FUN_802343a4(&local_64,&local_7c,&local_64);
          bVar1 = false;
          if (((FLOAT_80574124 == local_64) && (FLOAT_80574124 == local_60)) &&
             (FLOAT_80574124 == local_5c)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_64,&local_64);
          }
          local_50 = FLOAT_80574124;
          local_54 = FLOAT_80574124;
          local_58 = FLOAT_80574124;
          iVar3 = (int)(FLOAT_80574144 + (float)(dVar8 / (double)FLOAT_805707e0));
          local_28 = (longlong)iVar3;
          local_88 = local_7c;
          local_84 = local_78;
          local_80 = local_74;
          for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
            local_34 = local_64;
            local_30 = local_60;
            local_2c = local_5c;
            FUN_802343c8((double)FLOAT_805707e0,&local_34,&local_34);
            local_40 = local_88;
            local_3c = local_84;
            local_38 = local_80;
            FUN_80234380(&local_40,&local_34,&local_40);
            local_58 = local_40;
            local_54 = local_3c;
            local_50 = local_38;
            if (iVar7 == iVar3 + -1) {
              FUN_8010fc28(&local_58);
            }
            iVar5 = (**(code **)(*(int *)(iVar6 + 0x30) + 0xc))(iVar6,&local_88,&local_58);
            if (iVar5 != 0) {
              return 1;
            }
            local_88 = local_58;
            local_84 = local_54;
            local_80 = local_50;
          }
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar6 + 0x30) + 0xc))(iVar6,&local_7c,&local_88);
        }
      }
    }
    else if (*(int *)(iVar6 + 0x40) == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = *(int *)(iVar6 + 0x4c);
      if (iVar3 == 0) {
        uVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
      }
      else if (*(int *)(iVar3 + 0x40) == 0) {
        uVar2 = 0;
      }
      else {
        iVar6 = *(int *)(iVar3 + 0x4c);
        if (iVar6 == 0) {
          uVar2 = FUN_80111d84(*(int *)(iVar3 + 0x48));
        }
        else if (*(int *)(iVar6 + 0x40) == 0) {
          uVar2 = 0;
        }
        else {
          iVar3 = *(int *)(iVar6 + 0x4c);
          if (iVar3 == 0) {
            uVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
          }
          else {
            uVar4 = FUN_801115bc(iVar3);
            if (uVar4 == 0) {
              uVar2 = 0;
            }
            else {
              iVar6 = FUN_80111d7c(iVar3);
              if (iVar6 == 0) {
                uVar2 = FUN_80111d84(*(int *)(iVar3 + 0x48));
              }
              else {
                iVar6 = FUN_80111d7c(iVar3);
                uVar2 = FUN_801119d8(iVar6);
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
