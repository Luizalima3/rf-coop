// ===== 80276538 FUN_80276538 =====

void FUN_80276538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte *param_11,int *param_12,int param_13)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  int local_48;
  int local_44;
  int local_40;
  int local_3c [15];
  
  uVar10 = FUN_802559f0();
  puVar6 = (undefined2 *)((ulonglong)uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  local_3c[0] = -1;
  local_40 = -1;
  local_44 = 1;
  local_48 = 1;
  iVar9 = 0;
  iVar8 = 0;
  iVar2 = FUN_802762ec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (-(int)puVar6 | (uint)puVar6) >> 0x1f,piVar4,&local_40,&local_44,
                       (-(int)param_11 | (uint)param_11) >> 0x1f,param_12,local_3c,&local_48);
  if ((iVar2 == 0) && (DAT_80570da8 != 0)) {
    do {
      while( true ) {
        uVar7 = (uint)*param_11;
        if (((uVar7 == 0) || ((local_3c[0] <= iVar9 && (local_48 != 0)))) ||
           ((local_40 <= iVar8 && (local_44 != 0)))) goto LAB_80276860;
        if (param_13 < 1) break;
        bVar1 = false;
        if ((1 < local_3c[0] - iVar9) || (local_48 == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = (uint)param_11[1];
        }
        else {
          uVar5 = 0;
        }
        iVar2 = FUN_802763e4(uVar7,uVar5);
        if (iVar2 < 1) break;
        iVar3 = FUN_80276418((int)puVar6,2,param_13,local_44);
        if ((local_40 - iVar8 < iVar3) && (local_44 != 0)) goto LAB_80276860;
        param_11 = param_11 + iVar2;
        iVar9 = iVar9 + iVar2;
        iVar8 = iVar8 + iVar3;
        if (local_44 != 0) {
          puVar6 = puVar6 + iVar3;
        }
      }
      if (((uVar7 < 0x81) || (0x9f < uVar7)) && ((uVar7 < 0xe0 || (0xfc < uVar7)))) {
        if (0x80 < uVar7) {
          if (uVar7 == 0xa0) {
            uVar7 = 0xf8f0;
          }
          else if (uVar7 < 0xe0) {
            uVar7 = uVar7 + 0xfec0 & 0xffff;
          }
          else {
            if (uVar7 < 0xfd) goto LAB_80276860;
            uVar7 = uVar7 + 0xf7f4 & 0xffff;
          }
        }
      }
      else {
        if ((local_3c[0] - iVar9 < 2) && (local_48 != 0)) goto LAB_80276860;
        param_11 = param_11 + 1;
        uVar5 = (uint)*param_11;
        if (((uVar5 < 0x40) || (0x7e < uVar5)) && ((uVar5 < 0x80 || (0xfc < uVar5))))
        goto LAB_80276860;
        if (uVar7 < 0xf0) {
          iVar2 = uVar7 - 0xc1;
          if (uVar7 < 0xa0) {
            iVar2 = uVar7 - 0x81;
          }
          iVar3 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar3 = uVar5 - 0x40;
          }
          uVar7 = (uint)*(ushort *)(&DAT_8033de70 + (iVar2 * 0xbc + iVar3) * 2);
        }
        else if (uVar7 < 0xfa) {
          iVar2 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar2 = uVar5 - 0x40;
          }
          uVar7 = (uVar7 - 0xf0) * 0xbc + iVar2 + 0xe000 & 0xffff;
        }
        else {
          iVar2 = uVar5 - 0x41;
          if (uVar5 < 0x7f) {
            iVar2 = uVar5 - 0x40;
          }
          uVar7 = (uint)*(ushort *)(&DAT_8033de70 + ((uVar7 - 0xcb) * 0xbc + iVar2) * 2);
        }
        iVar9 = iVar9 + 1;
      }
      if (uVar7 == 0) goto LAB_80276860;
      if (local_44 != 0) {
        *puVar6 = (short)uVar7;
        puVar6 = puVar6 + 1;
      }
      iVar8 = iVar8 + 1;
      param_11 = param_11 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_8027687c:
  FUN_80255a3c();
  return;
LAB_80276860:
  if (param_12 != (int *)0x0) {
    *param_12 = iVar9;
  }
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar8;
  }
  goto LAB_8027687c;
}
