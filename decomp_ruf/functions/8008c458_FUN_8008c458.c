// ===== 8008c458 FUN_8008c458 =====

/* WARNING: Removing unreachable block (ram,0x8008c98c) */
/* WARNING: Removing unreachable block (ram,0x8008c984) */
/* WARNING: Removing unreachable block (ram,0x8008c97c) */
/* WARNING: Removing unreachable block (ram,0x8008c478) */
/* WARNING: Removing unreachable block (ram,0x8008c470) */
/* WARNING: Removing unreachable block (ram,0x8008c468) */

void FUN_8008c458(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int param_5,
                 uint param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar12;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  int local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  int local_74;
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
  uVar13 = FUN_802559ec();
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  piVar5 = (int *)uVar13;
  dVar12 = extraout_f1;
  FUN_8008a4a0(iVar1 + *(int *)(iVar1 + 0x4150) * 0x4150,piVar5,param_3,param_4,param_5,
               (short)param_6);
  if (*(int *)(iVar1 + 0x415c) != 0) {
    dVar10 = (double)param_3[2];
    if ((double)param_4[2] <= dVar10) {
      dVar10 = (double)param_4[2];
    }
    dVar11 = (double)param_3[1];
    local_e8 = (float)(dVar10 - dVar12);
    if ((double)param_4[1] <= dVar11) {
      dVar11 = (double)param_4[1];
    }
    dVar10 = (double)*param_3;
    local_ec = (float)(dVar11 - dVar12);
    if ((double)*param_4 <= dVar10) {
      dVar10 = (double)*param_4;
    }
    local_f0 = (float)(dVar10 - dVar12);
    dVar10 = (double)param_3[2];
    if (dVar10 <= (double)param_4[2]) {
      dVar10 = (double)param_4[2];
    }
    dVar11 = (double)param_3[1];
    local_dc = (float)(dVar12 + dVar10);
    if (dVar11 <= (double)param_4[1]) {
      dVar11 = (double)param_4[1];
    }
    dVar10 = (double)*param_3;
    local_e0 = (float)(dVar12 + dVar11);
    if (dVar10 <= (double)*param_4) {
      dVar10 = (double)*param_4;
    }
    local_e4 = (float)(dVar12 + dVar10);
    dVar10 = (double)FLOAT_8057295c;
    dVar11 = (double)FLOAT_80572960;
    puVar9 = *(undefined4 **)(iVar1 + 0x4154);
    while (puVar9 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar9;
      pfVar7 = (float *)puVar9[2];
      puVar9 = puVar8;
      if ((pfVar7[6] != 0.0) && ((param_6 & *(ushort *)(pfVar7 + 0x1c)) != 0)) {
        local_74 = piVar5[0x19];
        local_c8 = (float)dVar10;
        local_cc = (float)dVar10;
        local_d0 = (float)dVar10;
        local_90 = (float)dVar10;
        local_94 = (float)dVar10;
        local_98 = (float)dVar10;
        local_d8 = 0;
        local_c4 = DAT_804890c8;
        local_c0 = DAT_804890cc;
        local_bc = DAT_804890d0;
        local_a4 = DAT_804890c8;
        local_a0 = DAT_804890cc;
        local_9c = DAT_804890d0;
        local_7c = 0;
        local_78 = 0;
        local_d4 = (float)dVar11;
        local_80 = (float)dVar10;
        local_84 = (float)dVar10;
        local_88 = (float)dVar10;
        local_8c = (float)dVar10;
        local_ac = (float)dVar10;
        local_b0 = (float)dVar10;
        local_b4 = (float)dVar10;
        local_b8 = (float)dVar10;
        iVar1 = FUN_800ca97c(dVar12,pfVar7,&local_f0,&local_d8,param_3,param_4);
        if ((iVar1 != 0) && (local_d4 < (float)piVar5[1])) {
          if (local_78 != 0) {
            piVar2 = (int *)piVar5[0x19];
            piVar5[0x18] = 1;
            if (piVar2 != (int *)0x0) {
              if (piVar2[0x2e] == 0) {
                puVar8 = DAT_8046adec;
                do {
                  if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                  puVar6 = (undefined4 *)*puVar8;
                  piVar2 = (int *)puVar8[2];
                  puVar8 = puVar6;
                } while ((-1 < piVar2[0x1d]) || ((float *)(piVar2 + 0x20) != pfVar7));
                (**(code **)(*piVar2 + 0x98))();
              }
              else if ((piVar2[0x2e] == 2) && (iVar1 = (**(code **)(*piVar2 + 0x70))(), iVar1 == 0))
              {
                piVar2 = (int *)piVar5[0x19];
                iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
                if ((iVar1 == 0) &&
                   ((uVar3 = piVar2[0x52], -1 < (int)uVar3 &&
                    (-1 < (int)(uVar3 << 10 | uVar3 >> 0x16))))) {
                  puVar8 = DAT_8046adec;
                  do {
                    if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                    puVar6 = (undefined4 *)*puVar8;
                    piVar4 = (int *)puVar8[2];
                    puVar8 = puVar6;
                  } while ((-1 < piVar4[0x1d]) || ((float *)(piVar4 + 0x20) != pfVar7));
                  iVar1 = (**(code **)(*piVar4 + 0x9c))();
                  if (iVar1 != 0) {
                    iVar1 = (**(code **)(*piVar2 + 0x13c))(piVar2);
                    if (iVar1 != 0) {
                      *(undefined1 *)(piVar2 + 0x58b) = 0;
                    }
                    if (piVar2[0x56] != 0) {
                      FUN_8009608c(piVar2[0x56]);
                    }
                    FUN_8007fbcc(piVar2,0);
                    break;
                  }
                }
                else {
                  iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
                  if (iVar1 == 0) {
                    puVar8 = DAT_8046adec;
                    do {
                      if (puVar8 == (undefined4 *)0x0) goto LAB_8008c878;
                      puVar6 = (undefined4 *)*puVar8;
                      piVar2 = (int *)puVar8[2];
                      puVar8 = puVar6;
                    } while ((-1 < piVar2[0x1d]) || ((float *)(piVar2 + 0x20) != pfVar7));
                    (**(code **)(*piVar2 + 0x98))();
                  }
                }
              }
            }
          }
LAB_8008c878:
          *piVar5 = local_d8;
          piVar5[1] = (int)local_d4;
          piVar5[2] = (int)local_d0;
          piVar5[3] = (int)local_cc;
          piVar5[4] = (int)local_c8;
          piVar5[5] = local_c4;
          piVar5[6] = local_c0;
          piVar5[7] = local_bc;
          piVar5[8] = (int)local_b8;
          piVar5[9] = (int)local_b4;
          piVar5[10] = (int)local_b0;
          piVar5[0xb] = (int)local_ac;
          *(undefined2 *)(piVar5 + 0xc) = local_a8;
          *(undefined2 *)((int)piVar5 + 0x32) = local_a6;
          piVar5[0xd] = local_a4;
          piVar5[0xe] = local_a0;
          piVar5[0xf] = local_9c;
          piVar5[0x10] = (int)local_98;
          piVar5[0x11] = (int)local_94;
          piVar5[0x12] = (int)local_90;
          piVar5[0x13] = (int)local_8c;
          piVar5[0x14] = (int)local_88;
          piVar5[0x15] = (int)local_84;
          piVar5[0x16] = (int)local_80;
          piVar5[0x17] = local_7c;
          piVar5[0x18] = local_78;
          piVar5[0x19] = local_74;
          piVar5[0xd] = DAT_804890c8;
          piVar5[0xe] = DAT_804890cc;
          piVar5[0xf] = DAT_804890d0;
          *piVar5 = 2;
        }
      }
    }
  }
  FUN_80255a38();
  return;
}
