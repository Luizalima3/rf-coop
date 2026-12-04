// ===== 801115d0 FUN_801115d0 =====

/* WARNING: Removing unreachable block (ram,0x801119b8) */
/* WARNING: Removing unreachable block (ram,0x801119b0) */
/* WARNING: Removing unreachable block (ram,0x801119a8) */
/* WARNING: Removing unreachable block (ram,0x801115f0) */
/* WARNING: Removing unreachable block (ram,0x801115e8) */
/* WARNING: Removing unreachable block (ram,0x801115e0) */

void FUN_801115d0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float in_r6;
  float in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int *piVar8;
  double extraout_f1;
  double dVar9;
  double extraout_f1_00;
  double extraout_f1_01;
  double in_f29;
  double in_f30;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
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
  double local_58;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  puVar3 = (undefined4 *)FUN_80255a08();
  dVar9 = extraout_f1;
  iVar4 = FUN_80097da4();
  if ((*(int *)(*(int *)(iVar4 + 0x4c) + 0x14) == 0) && (iVar4 = FUN_800a7854(), iVar4 != 0)) {
    piVar8 = (int *)*puVar3;
    iVar4 = 0;
    dVar11 = (double)FLOAT_80574124;
    dVar10 = (double)FLOAT_80574144;
    do {
      if (piVar8[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar8;
      }
      if (iVar2 == 0) {
        if (piVar8[0x10] == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = piVar8[0x13];
          if (iVar2 == 0) {
            iVar2 = piVar8[0x12];
            local_b0 = (float)dVar11;
            local_b4 = (float)dVar11;
            local_b8 = (float)dVar11;
            local_a4 = (float)dVar11;
            local_a8 = (float)dVar11;
            local_ac = (float)dVar11;
            local_98 = (float)dVar11;
            local_9c = (float)dVar11;
            local_a0 = (float)dVar11;
            FUN_8010fc28(&local_b8);
            FUN_8010fc8c(&local_ac);
            local_7c = local_b8;
            local_78 = local_b4;
            local_74 = local_b0;
            in_r6 = local_b4;
            in_r7 = local_b8;
            FUN_802343a4(&local_7c,&local_ac,&local_7c);
            param_2 = (double)local_7c;
            bVar1 = false;
            dVar9 = (double)local_78;
            local_a0 = local_7c;
            local_9c = local_78;
            local_98 = local_74;
            if (((dVar11 == param_2) && (dVar11 == dVar9)) && (dVar11 == (double)local_74)) {
              bVar1 = true;
            }
            if (bVar1) {
              iVar2 = 0;
            }
            else {
              dVar9 = FUN_80234440(&local_a0);
              if ((double)FLOAT_805707e0 <= dVar9) {
                local_94 = local_b8;
                local_90 = local_b4;
                local_8c = local_b0;
                in_r6 = local_b4;
                in_r7 = local_b8;
                FUN_802343a4(&local_94,&local_ac,&local_94);
                bVar1 = false;
                if (((dVar11 == (double)local_94) && (dVar11 == (double)local_90)) &&
                   (dVar11 == (double)local_8c)) {
                  bVar1 = true;
                }
                if (!bVar1) {
                  FUN_802343e4(&local_94,&local_94);
                }
                local_b4 = local_a8;
                local_80 = (float)dVar11;
                local_84 = (float)dVar11;
                dVar9 = dVar10 + (double)(float)(dVar9 / (double)FLOAT_805707e0);
                param_3 = (double)(float)dVar9;
                local_88 = (float)dVar11;
                iVar6 = (int)dVar9;
                dVar9 = (double)(longlong)iVar6;
                local_b0 = local_a4;
                local_b8 = local_ac;
                local_58 = dVar9;
                for (iVar7 = 0; param_2 = (double)local_b8, iVar7 < iVar6; iVar7 = iVar7 + 1) {
                  local_64 = local_94;
                  local_60 = local_90;
                  local_5c = local_8c;
                  FUN_802343c8((double)FLOAT_805707e0,&local_64,&local_64);
                  local_70 = local_b8;
                  local_6c = local_b4;
                  local_68 = local_b0;
                  in_r6 = local_b4;
                  in_r7 = local_b8;
                  FUN_80234380(&local_70,&local_64,&local_70);
                  param_2 = (double)local_70;
                  local_88 = local_70;
                  local_84 = local_6c;
                  local_80 = local_68;
                  if (iVar7 == iVar6 + -1) {
                    FUN_8010fc28(&local_88);
                  }
                  iVar5 = (**(code **)(*(int *)(iVar2 + 0x30) + 0xc))(iVar2,&local_b8,&local_88);
                  if (iVar5 != 0) {
                    iVar2 = 1;
                    dVar9 = extraout_f1_01;
                    goto LAB_80111980;
                  }
                  dVar9 = (double)local_84;
                  local_b4 = local_84;
                  local_b0 = local_80;
                  local_b8 = local_88;
                }
                iVar2 = 0;
              }
              else {
                iVar2 = (**(code **)(*(int *)(iVar2 + 0x30) + 0xc))(iVar2,&local_ac,&local_b8);
                dVar9 = extraout_f1_00;
              }
            }
          }
          else if (*(int *)(iVar2 + 0x40) == 0) {
            iVar2 = 0;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x4c);
            if (iVar6 == 0) {
              iVar2 = FUN_80111d84(*(int *)(iVar2 + 0x48));
            }
            else if (*(int *)(iVar6 + 0x40) == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar6 + 0x4c);
              if (iVar2 == 0) {
                iVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
              }
              else if (*(int *)(iVar2 + 0x40) == 0) {
                iVar2 = 0;
              }
              else {
                iVar6 = *(int *)(iVar2 + 0x4c);
                if (iVar6 == 0) {
                  iVar2 = FUN_80111d84(*(int *)(iVar2 + 0x48));
                }
                else if (*(int *)(iVar6 + 0x40) == 0) {
                  iVar2 = 0;
                }
                else if (*(int *)(iVar6 + 0x4c) == 0) {
                  iVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
                }
                else {
                  iVar2 = FUN_801119d8(*(int *)(iVar6 + 0x4c));
                }
              }
            }
          }
        }
LAB_80111980:
        if (iVar2 != 0) {
          FUN_800a71ac(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar4,
                       in_r6,in_r7,in_r8,in_r9,in_r10);
        }
      }
      iVar4 = iVar4 + 1;
      piVar8 = piVar8 + 0x14;
    } while (iVar4 < 0x60);
  }
  FUN_80255a54();
  return;
}
