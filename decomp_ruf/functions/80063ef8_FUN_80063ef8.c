// ===== 80063ef8 FUN_80063ef8 =====

/* WARNING: Removing unreachable block (ram,0x80064520) */
/* WARNING: Removing unreachable block (ram,0x80064518) */
/* WARNING: Removing unreachable block (ram,0x80064510) */
/* WARNING: Removing unreachable block (ram,0x80063f18) */
/* WARNING: Removing unreachable block (ram,0x80063f10) */
/* WARNING: Removing unreachable block (ram,0x80063f08) */

undefined4 FUN_80063ef8(int *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (((param_1[0x2e] == 1) && (param_3[0x2e] == 1)) && (iRam8057114c == 6)) {
    uVar3 = 0;
  }
  else {
    dVar11 = (double)(float)param_1[0x2c];
    dVar10 = (double)(float)param_3[0x2c];
    dVar9 = (double)((float)(dVar11 + dVar10) * (float)(dVar11 + dVar10));
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    pfVar5 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
    local_4c = *pfVar5;
    local_48 = pfVar5[1];
    local_44 = pfVar5[2];
    FUN_802343a4(&local_4c,pfVar4,&local_4c);
    FUN_80234428(&local_4c);
    pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
    local_58 = *pfVar4;
    local_54 = pfVar4[1];
    local_50 = pfVar4[2];
    FUN_802343a4(&local_58,param_2,&local_58);
    local_54 = FLOAT_80572550;
    dVar8 = FUN_80234428(&local_58);
    if (dVar8 <= dVar9) {
      dVar8 = FUN_80234440(&local_58);
      if ((double)FLOAT_80572578 <= dVar8) {
        dVar9 = (double)(float)((double)(float)(dVar11 + dVar10) - dVar8);
        if ((double)FLOAT_80572550 != dVar8) {
          FUN_802343c8((double)(float)((double)FLOAT_80572554 / dVar8),&local_58,&local_58);
        }
        if ((int)(param_3[0x27] << 4 | (uint)param_3[0x27] >> 0x1c) < 0) {
          if ((int)(param_1[0x27] << 4 | (uint)param_1[0x27] >> 0x1c) < 0) {
            if (param_1[0x2e] == 1) {
              if (param_3[0x2e] != 1) {
                FUN_802343c8(dVar9,&local_58,&local_58);
                param_3[0x24] = (int)local_58;
                param_3[0x25] = (int)local_54;
                param_3[0x26] = (int)local_50;
                return 1;
              }
            }
            else if (((param_1[0x2e] == 0) && (param_3[0x2e] == 2)) &&
                    (iVar6 = (**(code **)(*param_3 + 0x140))(param_3), iVar6 != 0)) {
              FUN_802343c8(dVar9,&local_58,&local_58);
              param_3[0x24] = (int)local_58;
              param_3[0x25] = (int)local_54;
              param_3[0x26] = (int)local_50;
              return 1;
            }
            if ((double)FLOAT_80572564 < dVar9) {
              dVar9 = (double)FLOAT_80572564;
            }
            FUN_802343c8(dVar9,&local_58,&local_58);
            FUN_802343a4(param_2,&local_58,param_2);
            pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
            local_64 = *param_2;
            local_60 = param_2[1];
            local_5c = param_2[2];
            FUN_802343a4(&local_64,pfVar4,&local_64);
            local_60 = FLOAT_80572550;
            dVar8 = FUN_80234440(&local_64);
            if (dVar8 < (double)(float)(dVar11 + dVar10)) {
              local_68 = FLOAT_80572550;
              local_6c = FLOAT_80572550;
              local_70 = FLOAT_80572550;
              pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
              local_7c = *pfVar4;
              local_78 = pfVar4[1];
              local_74 = pfVar4[2];
              bVar7 = FUN_80078ba4((double)(float)param_3[0x2c],(double)(float)param_1[0x2c],
                                   &local_70,&local_7c,(float *)(param_1 + 1),param_2);
              if (bVar7) {
                local_88 = local_70;
                local_84 = local_6c;
                local_80 = local_68;
                FUN_802343a4(&local_88,&local_7c,&local_88);
                local_84 = FLOAT_80572550;
                dVar8 = FUN_80234440(&local_88);
                if (dVar8 <= (double)FLOAT_80572578) {
                  local_88 = DAT_804890d4;
                  local_84 = DAT_804890d8;
                  local_80 = DAT_804890dc;
                  dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
                  fVar2 = local_80;
                  fVar1 = local_88;
                  dVar9 = FUN_80262704(dVar8);
                  dVar9 = (double)(float)dVar9;
                  dVar8 = FUN_80262b10(dVar8);
                  local_88 = (float)((double)fVar1 * dVar9 +
                                    (double)(float)((double)fVar2 * (double)(float)dVar8));
                  local_80 = (float)((double)fVar1 * -(double)(float)dVar8 +
                                    (double)(float)((double)fVar2 * dVar9));
                }
                else {
                  bVar7 = false;
                  if (((FLOAT_80572550 == local_88) && (FLOAT_80572550 == local_84)) &&
                     (FLOAT_80572550 == local_80)) {
                    bVar7 = true;
                  }
                  if (!bVar7) {
                    FUN_802343e4(&local_88,&local_88);
                  }
                }
                local_ac = local_88;
                local_a8 = local_84;
                local_a4 = local_80;
                FUN_802343c8((double)(float)param_1[0x2c],&local_ac,&local_ac);
                local_a0 = local_ac;
                local_9c = local_a8;
                local_98 = local_a4;
                FUN_802343c8((double)FLOAT_8057258c,&local_a0,&local_a0);
                local_94 = local_70;
                local_90 = local_6c;
                local_8c = local_68;
                FUN_80234380(&local_94,&local_a0,&local_94);
                *param_2 = local_94;
                param_2[1] = local_90;
                param_2[2] = local_8c;
              }
            }
          }
          else {
            FUN_802343c8(dVar9,&local_58,&local_58);
            FUN_802343a4(param_2,&local_58,param_2);
          }
        }
        else if ((int)(param_1[0x27] << 4 | (uint)param_1[0x27] >> 0x1c) < 0) {
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
        }
        else if (param_1[0x2e] == 0) {
          if ((double)FLOAT_80572590 < dVar9) {
            dVar9 = (double)FLOAT_80572590;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
          FUN_802343a4(param_2,&local_58,param_2);
        }
        else if (param_3[0x2e] == 0) {
          if ((double)FLOAT_80572564 < dVar9) {
            dVar9 = (double)FLOAT_80572564;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          FUN_802343a4(param_2,&local_58,param_2);
        }
        else {
          if ((double)FLOAT_80572594 < dVar9) {
            dVar9 = (double)FLOAT_80572594;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
          FUN_802343a4(param_2,&local_58,param_2);
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
