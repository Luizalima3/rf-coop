// ===== 802a4e18 FUN_802a4e18 =====

/* WARNING: Removing unreachable block (ram,0x802a5000) */

void FUN_802a4e18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 in_r10;
  byte bVar10;
  byte bVar11;
  int iVar12;
  undefined4 in_stack_ffffffe8;
  
  puVar9 = (undefined1 *)0x0;
  iVar6 = param_10 + (uint)*(ushort *)(param_10 + 4);
  iVar12 = 4;
  bVar10 = 0;
  while( true ) {
    uVar2 = (uint)bVar10;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((bVar11 = bVar10, param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 1;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 2;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 3;
    uVar2 = (uint)bVar11;
    iVar3 = uVar2 * 0x34;
    puVar7 = &DAT_80540618 + iVar3;
    if ((((&DAT_80540618)[iVar3] != '\0') && ((&DAT_80540628)[iVar3] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar2 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar2 * 0x1a])))) break;
    bVar11 = bVar10 + 4;
    iVar12 = iVar12 + -1;
    bVar10 = bVar11;
    if (iVar12 == 0) break;
  }
  if (bVar11 != 0x10) {
    puVar9 = &DAT_80540628 + (uint)bVar11 * 0x34;
  }
  if (puVar9 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_data__unknown_C_80395580,param_9,&DAT_80540618,iVar6,puVar7,0,
                   in_r10,in_stack_ffffffe8);
    }
    FUN_8028a35c(param_10);
  }
  else {
    bVar10 = *(byte *)(iVar6 + 8);
    bVar1 = bVar10 >> 4;
    iVar6 = *(ushort *)(param_10 + 2) - 1;
    uVar8 = bVar10 & 0xf;
    *(short *)(param_10 + 2) = (short)iVar6;
    uVar2 = bVar10 & 3;
    *(short *)(param_10 + 4) = *(short *)(param_10 + 4) + 1;
    if (bVar1 == 10) {
      uVar5 = 5;
      if (param_9 == (ushort)(&DAT_8054062e)[(uint)bVar11 * 0x1a]) {
        uVar5 = 3;
      }
      (*DAT_80540958)((uint)bVar11,uVar5,uVar2,param_10);
    }
    else {
      if (bVar1 < 10) {
        if (bVar1 == 1) {
          if (uVar8 == 5) {
            uVar4 = (uint)bVar11;
            iVar3 = uVar4 * 0x34;
            iVar12 = iVar3;
            if (3 < DAT_80540a19) {
              param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,0x1e0003,s_HID___disconnect_8039520c,param_9,iVar6,uVar2,5,
                                     puVar9,in_r10,in_stack_ffffffe8);
              iVar12 = extraout_r4;
            }
            if (((&DAT_8054062c)[uVar4 * 0x1a] == 0) && ((&DAT_8054062e)[uVar4 * 0x1a] == 0)) {
              (&DAT_80540628)[iVar3] = 0;
            }
            else {
              (&DAT_80540628)[iVar3] = 5;
              if ((ushort)(&DAT_8054062e)[uVar4 * 0x1a] != 0) {
                FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (uint)(ushort)(&DAT_8054062e)[uVar4 * 0x1a],iVar12,param_9,iVar6,uVar2,
                             uVar8,(uint)puVar9,in_r10);
              }
              if ((ushort)(&DAT_8054062c)[uVar4 * 0x1a] != 0) {
                FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (uint)(ushort)(&DAT_8054062c)[uVar4 * 0x1a],iVar12,param_9,iVar6,uVar2,
                             uVar8,(uint)puVar9,in_r10);
              }
            }
            (*DAT_80540958)(bVar11,8,0,0);
          }
          FUN_8028a35c(param_10);
          return;
        }
        if (bVar1 == 0) {
          (*DAT_80540958)(bVar11,7,uVar8,0);
          FUN_8028a35c(param_10);
          return;
        }
      }
      else if (bVar1 < 0xc) {
        uVar5 = 6;
        if (param_9 == (ushort)(&DAT_8054062e)[(uint)bVar11 * 0x1a]) {
          uVar5 = 4;
        }
        (*DAT_80540958)((uint)bVar11,uVar5,uVar2,param_10);
        return;
      }
      FUN_8028a35c(param_10);
    }
  }
  return;
}
