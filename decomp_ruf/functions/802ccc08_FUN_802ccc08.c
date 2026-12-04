// ===== 802ccc08 FUN_802ccc08 =====

void FUN_802ccc08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  double extraout_f1;
  double dVar13;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  undefined8 uVar14;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  
  uVar14 = FUN_802559d8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  piVar7 = (int *)uVar14;
  dVar13 = extraout_f1;
  iVar4 = FUN_802cb77c(piVar7,0x524c5954);
  if (iVar4 != 0) {
    piVar8 = (int *)((int)piVar7 + (uint)*(ushort *)(piVar7 + 3));
    puVar11 = (undefined4 *)0x0;
    local_58 = (int *)0x0;
    puVar10 = (undefined4 *)0x0;
    bVar2 = false;
    local_54 = (int *)0x0;
    iVar9 = 0;
    local_50 = (int *)0x0;
    local_4c = param_11;
    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)((int)piVar7 + 0xe); iVar4 = iVar4 + 1) {
      iVar5 = *piVar8;
      if (iVar5 == 0x70616531) {
        puVar10 = puVar11;
        puVar11 = (undefined4 *)puVar11[3];
      }
      else if (iVar5 < 0x70616531) {
        if (iVar5 == 0x67727031) {
          if (bVar2) {
            if ((*(int *)(iVar3 + 0x14) != 0) && (iVar9 == 1)) {
              piVar12 = *(int **)(iVar3 + 0x10);
              iVar5 = FUN_8026d490(DAT_805474e0);
              if (iVar5 == 0) {
                iVar5 = 0;
                dVar13 = extraout_f1_01;
              }
              else {
                iVar5 = FUN_802cc5cc(iVar5,piVar8,piVar12);
                dVar13 = extraout_f1_02;
              }
              if (iVar5 != 0) {
                dVar13 = (double)FUN_802cc848(*(int **)(iVar3 + 0x14),iVar5);
              }
            }
          }
          else {
            bVar2 = true;
            puVar6 = (undefined4 *)FUN_8026d490(DAT_805474e0);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6[1] = 0;
              puVar6[2] = 0;
              *puVar6 = 0;
              puVar6[1] = puVar6 + 1;
              puVar6[2] = puVar6 + 1;
            }
            *(undefined4 **)(iVar3 + 0x14) = puVar6;
            dVar13 = extraout_f1_00;
          }
        }
        else if (iVar5 < 0x67727031) {
          if (iVar5 == 0x666e6c31) {
            local_54 = piVar8;
          }
          else if (iVar5 < 0x666e6c31) {
            if (iVar5 == 0x626e6431) goto LAB_802ccdc8;
          }
          else if (iVar5 == 0x67726531) {
            iVar9 = iVar9 + -1;
          }
        }
        else if (iVar5 == 0x6c797431) {
          bVar1 = *(byte *)(piVar8 + 2);
          dVar13 = (double)(float)piVar8[3];
          iVar5 = piVar8[4];
          *(int *)(iVar3 + 0x18) = piVar8[3];
          *(byte *)(iVar3 + 0x20) = (byte)(-(uint)bVar1 >> 0x1f);
          *(int *)(iVar3 + 0x1c) = iVar5;
        }
        else if (iVar5 < 0x6c797431) {
          if (iVar5 == 0x67727331) {
            iVar9 = iVar9 + 1;
          }
        }
        else if (iVar5 == 0x6d617431) {
          local_50 = piVar8;
        }
      }
      else if (iVar5 == 0x74786c31) {
        local_58 = piVar8;
      }
      else if (iVar5 < 0x74786c31) {
        if (iVar5 == 0x70617331) {
          puVar11 = puVar10;
        }
        else if (iVar5 < 0x70617331) {
          if (iVar5 == 0x70616e31) {
LAB_802ccdc8:
            puVar6 = FUN_802cd384(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  iVar5,(int)piVar8,(int *)&local_58);
            if (puVar6 != (undefined4 *)0x0) {
              if (*(int *)(iVar3 + 0x10) == 0) {
                *(undefined4 **)(iVar3 + 0x10) = puVar6;
              }
              if (puVar11 != (undefined4 *)0x0) {
                dVar13 = (double)FUN_802d0c34((int)puVar11,(int)puVar6);
              }
              puVar10 = puVar6;
            }
          }
        }
        else if (iVar5 == 0x70696331) goto LAB_802ccdc8;
      }
      else if ((iVar5 == 0x776e6431) || ((iVar5 < 0x776e6431 && (iVar5 == 0x74787431))))
      goto LAB_802ccdc8;
      piVar8 = (int *)((int)piVar8 + piVar8[1]);
    }
  }
  FUN_80255a24();
  return;
}
