// ===== 802a4714 FUN_802a4714 =====

void FUN_802a4714(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  undefined1 *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a0c();
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  puVar8 = (undefined1 *)0x0;
  cVar4 = '\0';
  iVar11 = 4;
  bVar9 = 0;
  while( true ) {
    uVar1 = (uint)bVar9;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((bVar10 = bVar9, uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 1;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 2;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 3;
    uVar1 = (uint)bVar10;
    iVar2 = uVar1 * 0x34;
    puVar7 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((uVar3 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (uVar3 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar10 = bVar9 + 4;
    iVar11 = iVar11 + -1;
    bVar9 = bVar10;
    if (iVar11 == 0) break;
  }
  if (bVar10 != 0x10) {
    puVar8 = &DAT_80540628 + (uint)bVar10 * 0x34;
  }
  if (puVar8 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_disc__unknown_C_80395468,uVar3,puVar7,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
  }
  else {
    uVar12 = extraout_f1;
    if (iVar5 != 0) {
      FUN_802a5d90(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,iVar5,
                   &DAT_80540618,puVar7,in_r7,in_r8,in_r9,in_r10);
    }
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_disc__CID__0x_x_80395494,uVar3,puVar7,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
    *puVar8 = 5;
    if (uVar3 == *(ushort *)(puVar8 + 4)) {
      *(undefined2 *)(puVar8 + 4) = 0;
    }
    else {
      *(undefined2 *)(puVar8 + 6) = 0;
    }
    if ((*(short *)(puVar8 + 4) == 0) && (*(short *)(puVar8 + 6) == 0)) {
      (&DAT_80540622)[(uint)bVar10 * 0x34] = 0;
      *puVar8 = 0;
      if (iVar5 == 0) {
        cVar4 = FUN_802940d8();
      }
      uVar6 = *(undefined2 *)(puVar8 + 10);
      if (((((cVar4 == '\x05') || (cVar4 == '\x06')) || (cVar4 == '\x0e')) ||
          ((cVar4 == '\x18' || (cVar4 == '&')))) ||
         ((cVar4 == ')' || ((cVar4 == '%' || (cVar4 == '\x17')))))) {
        uVar6 = 0xf;
      }
      (*DAT_80540958)(bVar10,1,uVar6,0);
    }
  }
  FUN_80255a58();
  return;
}
