// ===== 80036e14 FUN_80036e14 =====

void FUN_80036e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  
  FUN_8022c2b0();
  iVar6 = DAT_803a4bac;
  if (DAT_803a4bac != 0) {
    if (*(short *)(DAT_803a4bac + 0x22) < 0) {
      DAT_803a4bb8 = 0;
      iVar8 = 0;
      for (iVar9 = 0; iVar9 < *(int *)(iVar6 + 8); iVar9 = iVar9 + 1) {
        piVar7 = (int *)(*(int *)(iVar6 + 4) + iVar8);
        if (piVar7[1] == 0) {
          uVar4 = FUN_800371f4(piVar7);
          DAT_803a4bb8 = DAT_803a4bb8 + uVar4;
        }
        else {
          puVar1 = FUN_800369d0();
          piVar7[0xc] = (int)puVar1;
          iVar2 = FUN_802348dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (iVar2 != 0) {
            uVar10 = extraout_f1;
            uVar4 = FUN_800371f4(piVar7);
            DAT_803a4bb8 = DAT_803a4bb8 + uVar4;
            FUN_80234b88(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)piVar7[0xc]);
          }
          param_1 = FUN_80036a0c((int)piVar7);
        }
        iVar8 = iVar8 + 0x34;
      }
      param_1 = FUN_800373f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6);
      *(ushort *)(iVar6 + 0x22) = *(ushort *)(iVar6 + 0x22) & 0x7fff;
    }
    if ((DAT_803acbcc >> 5 & 1) != 0) {
      iVar8 = *(int *)(iVar6 + 0x18);
      puVar3 = (undefined4 *)FUN_80036aa4(*(int **)(iVar6 + 0xc),(uint *)0x0,(uint *)0x0,(int *)0x0)
      ;
      uVar4 = 1;
      if (DAT_803acbd0 == 0x20) {
        uVar5 = 0;
        if ((0 < DAT_803acbd8) || (DAT_803acbed != '\0')) {
          uVar5 = 1;
        }
        uVar4 = countLeadingZeros(uVar5);
        uVar4 = uVar4 >> 5;
      }
      else if (DAT_803acbd0 < 0x20) {
        if (DAT_803acbd0 == 0x10) {
          uVar5 = 0;
          if ((0 < DAT_803acbd8) || (DAT_803acbe0 != '\0')) {
            uVar5 = 1;
          }
          uVar4 = countLeadingZeros(uVar5);
          uVar4 = uVar4 >> 5;
        }
      }
      else if (DAT_803acbd0 == 0x30) {
        uVar5 = 0;
        if ((0 < DAT_803acbd8) || (DAT_803acbdf != '\0')) {
          uVar5 = 1;
        }
        uVar4 = countLeadingZeros(uVar5);
        uVar4 = uVar4 >> 5;
      }
      if (uVar4 == 0) {
        iVar9 = FUN_802390f4(puVar3);
        if (iVar9 == 0) {
          *(uint *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)) =
               (iVar8 - DAT_803acbc8) + 0x1fU & 0xffffffe0;
          uVar4 = DAT_803acbcc >> 4 & 4;
          if (0x4000 < *(uint *)(&DAT_803acbc0 + uVar4)) {
            *(undefined4 *)(&DAT_803acbc0 + uVar4) = 0x4000;
          }
          if (*(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)) != 0) {
            FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                         &DAT_803a4bc0 + (DAT_803acbcc >> 6 & 1) * 0x4000,
                         *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4)),
                         *(int *)(iVar6 + 0x1c) + DAT_803acbc8,0,2,in_r9,in_r10);
            DAT_803acbc8 = DAT_803acbc8 + *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 4 & 4));
          }
          uVar4 = (uint)(DAT_803acbcc >> 7);
          iVar6 = *(int *)(&DAT_803acbc0 + (DAT_803acbcc >> 5 & 4));
          if (iVar6 != 0) {
            if (DAT_803acbd0 == 0x20) {
              FUN_8008cf14((int *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
            }
            else if (DAT_803acbd0 < 0x20) {
              if (DAT_803acbd0 == 0x10) {
                FUN_8008ccf8((int *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
              }
            }
            else if (DAT_803acbd0 == 0x30) {
              FUN_8008cb28((undefined4 *)&DAT_803acbd4,&DAT_803a4bc0 + uVar4 * 0x4000,iVar6);
            }
            DAT_803acbcc = ('\x01' - (char)((DAT_803acbcc & 0xffffff7f) >> 6)) * '@' & 0x40U |
                           (((char)DAT_803acbcc >> 7) + '\x01') * -0x80 | DAT_803acbcc & 0x3f;
          }
        }
      }
      else {
        FUN_80037258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      }
    }
  }
  FUN_8022c2d8();
  return;
}
