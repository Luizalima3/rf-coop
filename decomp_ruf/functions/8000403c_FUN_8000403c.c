// ===== 8000403c FUN_8000403c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8000403c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  ushort *puVar2;
  ushort *extraout_r4;
  int iVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 **ppuVar6;
  uint in_r7;
  int in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined1 *puVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar10;
  
  FUN_800041a8();
  FUN_800042e0();
  uVar10 = FUN_80004238();
  DAT_80000044 = 0;
  if (DAT_800000f4 == (undefined1 *)0x0) {
    if (DAT_80000034 != 0) {
      in_r7 = DAT_800030e8;
      goto LAB_800040a4;
    }
  }
  else {
    in_r7 = *(uint *)(DAT_800000f4 + 0xc);
LAB_800040a4:
    iVar3 = 0;
    if ((in_r7 == 2) || (iVar3 = 1, in_r7 == 3)) {
      FUN_8026aab8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,iVar3,(undefined4 *)FUN_8026aab8,
                   in_r7,in_r8,in_r9,in_r10);
    }
    else if (in_r7 == 4) {
      FUN_80004028();
    }
  }
  puVar4 = DAT_800000f4;
  ppuVar6 = &DAT_800000f4;
  if (DAT_800000f4 != (undefined1 *)0x0) {
    ppuVar6 = *(undefined1 ***)(DAT_800000f4 + 8);
    if (ppuVar6 != (undefined1 **)0x0) {
      ppuVar6 = (undefined1 **)(DAT_800000f4 + (int)ppuVar6);
      puVar7 = *ppuVar6;
      if (puVar7 != (undefined1 *)0x0) {
        ppuVar8 = ppuVar6 + 1;
        puVar9 = puVar7;
        do {
          ppuVar6 = ppuVar6 + 1;
          *ppuVar6 = puVar4 + (int)*ppuVar6;
          puVar9 = puVar9 + -1;
        } while (puVar9 != (undefined1 *)0x0);
        DAT_80000034 = (uint)ppuVar8 & 0xffffffe0;
        in_r7 = (uint)ppuVar8 & 0xffffffe0;
        puVar4 = &DAT_80003110;
        _DAT_80003110 = in_r7;
        goto LAB_80004158;
      }
    }
  }
  puVar7 = (undefined1 *)0x0;
  ppuVar8 = (undefined1 **)0x0;
LAB_80004158:
  uVar10 = FUN_802251cc();
  uVar10 = FUN_80225d74(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,puVar4,ppuVar6,in_r7,in_r8,
                        in_r9,in_r10);
  puVar2 = &DAT_800030e6;
  puVar5 = (undefined *)(DAT_800030e6 & 0x8000);
  if (((DAT_800030e6 & 0x8000) == 0) || ((DAT_800030e6 & 0x7fff) == 1)) {
    uVar10 = FUN_80004000(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    puVar2 = extraout_r4;
  }
  cVar1 = FUN_80004034();
  if (cVar1 == '\x01') {
    FUN_8026ab50(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,puVar2,puVar5,
                 ppuVar6,in_r7,in_r8,in_r9,in_r10);
  }
  uVar10 = FUN_8023368c();
  FUN_8003dc84(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar7,ppuVar8,puVar5,
               (int *)ppuVar6,in_r7,in_r8,in_r9,in_r10);
  FUN_802336f4();
  return;
}
