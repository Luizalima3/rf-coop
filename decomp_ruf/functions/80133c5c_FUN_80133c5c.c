// ===== 80133c5c FUN_80133c5c =====

undefined4 FUN_80133c5c(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r23;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  ushort local_6c;
  undefined1 local_6a [22];
  ushort local_54;
  undefined1 local_52;
  byte local_51;
  undefined2 local_50;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  int local_44;
  int local_40;
  int local_3c;
  
  uVar9 = 0;
  iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44);
  local_88[0] = DAT_8033a220;
  local_88[1] = DAT_8033a224;
  local_88[2] = DAT_8033a228;
  local_88[3] = DAT_8033a22c;
  local_78 = DAT_8033a230;
  local_74 = DAT_8033a234;
  local_70 = DAT_8033a238;
  if (iVar11 == 7) {
    iVar10 = 2;
    uVar9 = (uint)DAT_804990b5;
    goto LAB_80133d38;
  }
  if (iVar11 < 7) {
    if (5 < iVar11) {
      iVar10 = 1;
      uVar9 = (uint)DAT_804990b4;
      goto LAB_80133d38;
    }
    if (-1 < iVar11) {
      iVar10 = 0;
      uVar9 = (uint)DAT_804990b2;
      goto LAB_80133d38;
    }
  }
  else if (iVar11 < 9) {
    iVar10 = 3;
    uVar9 = (uint)DAT_804990b3;
    goto LAB_80133d38;
  }
  iVar10 = 4;
LAB_80133d38:
  uVar1 = FUN_80165898(&DAT_804ac83c,iVar10);
  puVar2 = &local_6c;
  do {
    *puVar2 = 0x2e8;
    *(undefined1 *)(puVar2 + 1) = 1;
    *(undefined1 *)((int)puVar2 + 3) = 1;
    puVar2 = puVar2 + 2;
  } while (puVar2 < &local_54);
  iVar4 = 0;
  local_54 = 0x2e8;
  bVar8 = 10;
  bVar7 = 0;
  iVar6 = 0;
  local_52 = 1;
  iVar5 = 0;
  local_51 = 1;
  local_50 = 0x2e8;
  local_4e = 1;
  local_4d = 1;
  local_4c = 0;
  local_48 = 0;
  local_47 = 0;
  local_46 = 0;
  local_44 = -1;
  local_40 = -1;
  local_3c = -1;
  do {
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) + iVar4);
    FUN_80004338((uint)(local_6a + iVar4 + -2),iVar3 + 0xbc,4);
    if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      if (*(byte *)(iVar3 + 0xbf) < bVar8) {
        bVar8 = *(byte *)(iVar3 + 0xbf);
      }
      if (bVar7 < *(byte *)(iVar3 + 0xbf)) {
        bVar7 = *(byte *)(iVar3 + 0xbf);
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar5 < 6);
  if (iVar11 < 6) {
    iVar4 = FUN_80165a20(&DAT_804ac83c,iVar10,local_88[iVar11]);
    unaff_r23 = (undefined4 *)FUN_801658e0(-0x7fb537c4,iVar10,local_88[iVar11]);
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      iVar6 = FUN_801341d4(param_1,(int)unaff_r23,&local_6c);
      if (iVar6 != 0) {
        local_40 = local_88[iVar11];
        local_44 = iVar10;
        local_3c = iVar5;
        break;
      }
      unaff_r23 = unaff_r23 + 9;
    }
    if (iVar6 == 0) {
      unaff_r23 = (undefined4 *)0x0;
    }
  }
  else {
    for (iVar11 = 0; iVar11 < (int)uVar1; iVar11 = iVar11 + 1) {
      iVar4 = FUN_80165a20(&DAT_804ac83c,iVar10,iVar11);
      unaff_r23 = (undefined4 *)FUN_801658e0(-0x7fb537c4,iVar10,iVar11);
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        iVar6 = FUN_801341d4(param_1,(int)unaff_r23,&local_6c);
        if (iVar6 != 0) {
          local_44 = iVar10;
          local_40 = iVar11;
          local_3c = iVar5;
          break;
        }
        unaff_r23 = unaff_r23 + 9;
      }
      if (iVar6 != 0) break;
      unaff_r23 = (undefined4 *)0x0;
    }
  }
  if (unaff_r23 == (undefined4 *)0x0) {
    FUN_8013419c(param_1,(int)&local_6c);
  }
  else {
    FUN_80134004(param_1,unaff_r23,(int)&local_6c,uVar9);
    local_51 = bVar8;
  }
  if (iVar10 == 0) {
    local_50 = 0x150;
  }
  iVar11 = 0;
  iVar10 = 0;
  do {
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) + iVar10);
    *(undefined4 *)(iVar6 + 0x54) = 0;
    FUN_80161ac4(iVar6);
    *(undefined2 *)(iVar6 + 0xbc) = 0x2e8;
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 4;
    *(undefined1 *)(iVar6 + 0xbe) = 0;
    *(undefined1 *)(iVar6 + 0xbf) = 0;
  } while (iVar11 < 6);
  FUN_80198ea8((uint)&local_6c);
  return 0;
}
