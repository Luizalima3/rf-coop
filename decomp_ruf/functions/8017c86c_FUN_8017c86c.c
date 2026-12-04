// ===== 8017c86c FUN_8017c86c =====

/* WARNING: Removing unreachable block (ram,0x8017cb50) */
/* WARNING: Removing unreachable block (ram,0x8017cb48) */
/* WARNING: Removing unreachable block (ram,0x8017cb40) */
/* WARNING: Removing unreachable block (ram,0x8017cb38) */
/* WARNING: Removing unreachable block (ram,0x8017c894) */
/* WARNING: Removing unreachable block (ram,0x8017c88c) */
/* WARNING: Removing unreachable block (ram,0x8017c884) */
/* WARNING: Removing unreachable block (ram,0x8017c87c) */

void FUN_8017c86c(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,int param_6,uint param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  double extraout_f1;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar17 = FUN_802559ec();
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uVar3 = (uint)uVar17;
  if (uVar3 < 9) {
    dVar14 = (double)(float)(param_2 - extraout_f1);
    iVar11 = 0x3c - (param_6 + (uint)(byte)(&DAT_80492b9c)[uVar3 * 4 + (param_7 & 0xff)]);
    if (iVar11 < 0) {
      param_6 = param_6 + iVar11;
      if (param_6 < 0) {
        param_6 = 0;
      }
    }
    else if (0x3c < param_6) {
      param_6 = 0x3c;
    }
    dVar15 = (double)FLOAT_80575030;
    dVar16 = (double)FLOAT_8057502c;
    dVar13 = extraout_f1;
    for (iVar11 = 0; iVar11 < param_6; iVar11 = iVar11 + 1) {
      bVar1 = false;
      iVar10 = 1;
      uVar5 = FUN_80040b64();
      uVar5 = uVar5 % 0x1d;
      while (!bVar1) {
        iVar2 = 0x1e - uVar5;
        iVar6 = uVar5 * 0x14;
        uVar9 = uVar5;
        if (uVar5 < 0x1e) {
          do {
            iVar8 = iVar4 + 0x10000 + iVar6;
            if (*(short *)(iVar8 + 0x36a) < *(short *)(iVar8 + 0x368)) {
              local_88 = *(float *)(iVar8 + 0x358);
              local_84 = *(undefined4 *)(iVar8 + 0x35c);
              local_80 = *(float *)(iVar8 + 0x360);
              dVar12 = FUN_80040a00();
              local_88 = *(float *)(iVar4 + uVar9 * 0x14 + 0x10364) *
                         (float)(dVar16 * (double)(float)(dVar12 - dVar15)) + local_88;
              dVar12 = FUN_80040a00();
              local_80 = *(float *)(iVar4 + uVar9 * 0x14 + 0x10364) *
                         (float)(dVar16 * (double)(float)(dVar12 - dVar15)) + local_80;
              piVar7 = (int *)FUN_8017c6d4(iVar4,param_7);
              if (piVar7 == (int *)0x0) {
                iVar4 = (param_7 & 0xff) + uVar3 * 4;
                uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + iVar11;
                if (uVar3 < 0x3d) {
                  (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
                }
                else {
                  (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
                }
                goto LAB_8017cb38;
              }
              FUN_8017e7cc(piVar7,&local_88,param_7);
              FUN_8017d20c(iVar4,(int)piVar7);
              piVar7[0x23] = uVar9;
              *(int *)(iVar4 + 0x8c) = *(int *)(iVar4 + 0x8c) + 1;
              dVar12 = FUN_80040a00();
              FUN_8017fc78((double)(float)(dVar13 + (double)(float)(dVar14 * dVar12)),(int)piVar7,
                           param_5);
              bVar1 = true;
              break;
            }
            uVar9 = uVar9 + 1;
            iVar6 = iVar6 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (!bVar1) {
          iVar10 = iVar10 + -1;
          uVar5 = 0;
          if (iVar10 < 0) {
            iVar4 = (param_7 & 0xff) + uVar3 * 4;
            uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + iVar11;
            if (uVar3 < 0x3d) {
              (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
            }
            else {
              (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
            }
            goto LAB_8017cb38;
          }
        }
      }
    }
    iVar4 = (param_7 & 0xff) + uVar3 * 4;
    uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + param_6;
    if (uVar3 < 0x3d) {
      (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
    }
    else {
      (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
    }
  }
LAB_8017cb38:
  FUN_80255a38();
  return;
}
