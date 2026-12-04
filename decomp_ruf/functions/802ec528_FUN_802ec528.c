// ===== 802ec528 FUN_802ec528 =====

/* WARNING: Removing unreachable block (ram,0x802ec5cc) */
/* WARNING: Removing unreachable block (ram,0x802ec620) */
/* WARNING: Removing unreachable block (ram,0x802ec6b8) */

void FUN_802ec528(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (0xf < (int)param_2) {
    if (0x1f < (int)param_2) {
      return;
    }
    uVar5 = param_3 & ~((int)param_3 >> 0x1f);
    uVar4 = param_2 - 0x10 >> 2;
    uVar6 = 0xff;
    if ((short)uVar5 < 0x100) {
      uVar6 = uVar5;
    }
    uVar1 = (undefined1)uVar6;
    uVar6 = param_2 - 0x10 & 3;
    if (uVar6 == 2) {
      *(undefined1 *)(param_1 + uVar4 * 4 + 0x2a) = uVar1;
      return;
    }
    if (1 < uVar6) {
      if (uVar6 < 4) {
        *(undefined1 *)(param_1 + uVar4 * 4 + 0x2b) = uVar1;
        return;
      }
      return;
    }
    if (uVar6 == 0) {
      *(undefined1 *)(param_1 + uVar4 * 4 + 0x28) = uVar1;
      return;
    }
    *(undefined1 *)(param_1 + uVar4 * 4 + 0x29) = uVar1;
    return;
  }
  if (3 < (int)param_2) {
    uVar6 = param_2 - 4 & 3;
    uVar4 = param_2 - 4 >> 2;
    uVar3 = (undefined2)param_3;
    if (uVar6 == 2) {
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x14) = uVar3;
      return;
    }
    if (uVar6 < 2) {
      if (uVar6 == 0) {
        *(undefined2 *)(param_1 + uVar4 * 8 + 0x10) = uVar3;
        return;
      }
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x12) = uVar3;
      return;
    }
    if (uVar6 < 4) {
      *(undefined2 *)(param_1 + uVar4 * 8 + 0x16) = uVar3;
      return;
    }
    return;
  }
  if ((int)param_2 < 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x38);
  uVar6 = param_3 & ~((int)param_3 >> 0x1f);
  puVar2 = (undefined1 *)
           ((uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c +
           *(int *)(param_1 + 0x40) + (uVar4 >> 6 & 4) + (uVar4 >> 0x12 & 0x3c));
  uVar4 = 0xff;
  if ((short)uVar6 < 0x100) {
    uVar4 = uVar6;
  }
  uVar6 = param_2 & 3;
  uVar1 = (undefined1)uVar4;
  if (uVar6 == 2) {
    puVar2[2] = uVar1;
    return;
  }
  if (1 < uVar6) {
    if (uVar6 < 4) {
      puVar2[3] = uVar1;
      return;
    }
    return;
  }
  if (uVar6 == 0) {
    *puVar2 = uVar1;
    return;
  }
  puVar2[1] = uVar1;
  return;
}
