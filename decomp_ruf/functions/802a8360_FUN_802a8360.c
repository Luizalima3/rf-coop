// ===== 802a8360 FUN_802a8360 =====

void FUN_802a8360(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar9;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  iVar4 = FUN_80255a00();
  uVar7 = 0;
  *(undefined2 *)(iVar4 + 6) = 0;
  iVar8 = iVar4 + (uint)*(ushort *)(iVar4 + 4);
  bVar1 = *(byte *)(iVar8 + 9);
  uVar6 = (uint)*(byte *)(iVar8 + 8);
  uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar8 + 0xb),*(undefined1 *)(iVar8 + 10));
  DAT_805411dc = (undefined1 *)0x0;
  uVar11 = extraout_f1;
  puVar5 = FUN_802a9a34(CONCAT11(bVar1,*(byte *)(iVar8 + 8)) & 0xfff);
  if (puVar5 != (undefined1 *)0x0) {
    if ((bVar1 >> 4 & 3) == 2) {
      if (*(int *)(puVar5 + 0x50) != 0) {
        if (1 < DAT_80540a20) {
          FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___dropping_incomplete_pkt_80396770,uVar6,uVar7,iVar8,in_r8,in_r9,
                       in_r10,in_stack_ffffffd8);
        }
        FUN_8028a35c(*(int *)(puVar5 + 0x50));
      }
      *(int *)(puVar5 + 0x50) = iVar4;
      iVar10 = iVar4;
      DAT_805411dc = puVar5;
    }
    else {
      iVar10 = *(int *)(puVar5 + 0x50);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        iVar9 = iVar10 + (uint)*(ushort *)(iVar10 + 4);
        uVar3 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 0xb),*(undefined1 *)(iVar9 + 10));
        if (uVar3 + uVar2 < 0x6a0) {
          DAT_805411dc = puVar5;
          if (4 < *(ushort *)(iVar4 + 2)) {
            FUN_80004338(iVar10 + (uint)*(ushort *)(iVar10 + 4) + (uint)*(ushort *)(iVar10 + 2) + 8,
                         iVar4 + (uint)*(ushort *)(iVar4 + 4) + 0xc,*(ushort *)(iVar4 + 2) - 4);
            *(short *)(iVar10 + 2) = *(short *)(iVar4 + 2) + *(short *)(iVar10 + 2) + -4;
          }
          FUN_8028a35c(iVar4);
          iVar8 = uVar3 + uVar2;
          *(char *)(iVar9 + 10) = (char)iVar8;
          *(char *)(iVar9 + 0xb) = (char)((uint)iVar8 >> 8);
        }
        else {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___dropping_too_long_pkt_80396790,uVar6,uVar7,iVar8,in_r8,in_r9,
                         in_r10,in_stack_ffffffd8);
          }
          FUN_8028a35c(*(int *)(puVar5 + 0x50));
          iVar10 = 0;
          *(undefined4 *)(puVar5 + 0x50) = 0;
        }
      }
    }
    if (iVar10 == 0) {
      FUN_8028a35c(iVar4);
    }
  }
  FUN_80255a4c();
  return;
}
