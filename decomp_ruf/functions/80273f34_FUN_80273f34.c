// ===== 80273f34 FUN_80273f34 =====

uint FUN_80273f34(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  byte bVar5;
  
  FUN_8000443c(param_2,0,0x20);
  bVar5 = *param_1;
  *(byte **)(param_2 + 0x14) = param_1 + 1;
  uVar3 = bVar5 & 0x1f;
  bVar5 = bVar5 & 0xe0;
  puVar4 = (ushort *)(param_1 + uVar3 + 2);
  *(uint *)(param_2 + 0xc) = uVar3 + 1;
  *(ushort **)(param_2 + 0x18) = puVar4;
  if (bVar5 == 0x80) {
    *(undefined4 *)(param_2 + 0x10) = 2;
  }
  else if (bVar5 < 0x80) {
    if (bVar5 == 0x40) {
      bVar1 = *(byte *)puVar4;
      *(byte **)(param_2 + 0x18) = param_1 + uVar3 + 3;
      *(uint *)(param_2 + 0x10) = bVar1 + 1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
    }
    else if (bVar5 < 0x40) {
      if (bVar5 != 0x20) goto LAB_802740a4;
      uVar2 = *puVar4;
      *(byte **)(param_2 + 0x18) = param_1 + uVar3 + 4;
      *(uint *)(param_2 + 0x10) = uVar2 + 1;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 2;
    }
    else {
      if (bVar5 != 0x60) goto LAB_802740a4;
LAB_80273fdc:
      *(undefined4 *)(param_2 + 0x10) = 1;
    }
  }
  else if (bVar5 == 0xc0) {
    *(undefined4 *)(param_2 + 0x10) = 8;
  }
  else {
    if (0xbf < bVar5) {
      if (bVar5 != 0xe0) goto LAB_802740a4;
      goto LAB_80273fdc;
    }
    if (bVar5 != 0xa0) goto LAB_802740a4;
    *(undefined4 *)(param_2 + 0x10) = 4;
  }
  if ((bVar5 == 0x40) || (bVar5 == 0x20)) {
    *(undefined1 *)(param_2 + 9) = 0x40;
  }
  else {
    *(byte *)(param_2 + 8) = bVar5;
    FUN_80004338(param_2,*(uint *)(param_2 + 0x18),*(int *)(param_2 + 0x10));
  }
  *(int *)(param_2 + 0x1c) =
       *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x1c) + 1;
LAB_802740a4:
  return (-*(uint *)(param_2 + 0x10) | *(uint *)(param_2 + 0x10)) >> 0x1f;
}
