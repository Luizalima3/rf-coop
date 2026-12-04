// ===== 802d5e28 FUN_802d5e28 =====

/* WARNING: Removing unreachable block (ram,0x802d5edc) */

undefined4 * FUN_802d5e28(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  uVar2 = DAT_80348ad8;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x42) = 0xff;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = 0;
  DAT_80547520 = 0xff;
  DAT_80547524 = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  FUN_802d6b1c((undefined1 *)param_1,(undefined1 *)&local_18,(undefined1 *)&local_14);
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_1 + 0x1b);
  if (param_1[8] == 2) {
    puVar4 = param_1 + 7;
  }
  else {
    puVar4 = param_1 + 6;
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)puVar4;
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)((int)puVar4 + 1);
  *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)((int)puVar4 + 2);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)puVar4 + 3);
  if (param_1[8] == 0) {
    puVar4 = param_1 + 6;
  }
  else {
    puVar4 = param_1 + 7;
  }
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)puVar4;
  uVar5 = (uint)*(byte *)((int)param_1 + 0x42);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)puVar4 + 1);
  *(undefined1 *)((int)param_1 + 0x16) = *(undefined1 *)((int)puVar4 + 2);
  bVar1 = *(byte *)((int)puVar4 + 3);
  *(char *)((int)param_1 + 0xb) = (char)((*(byte *)((int)param_1 + 0xb) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0xf) = (char)((*(byte *)((int)param_1 + 0xf) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0x13) = (char)((*(byte *)((int)param_1 + 0x13) * uVar5) / 0xff);
  *(char *)((int)param_1 + 0x17) = (char)((bVar1 * uVar5) / 0xff);
  local_10[0] = 0xffffffff;
  FUN_802d6cb0((int)param_1,(undefined1 *)local_10);
  uVar3 = DAT_80348adc;
  uVar2 = DAT_80348ad8;
  param_1[0xb] = DAT_80348ad8;
  param_1[9] = uVar3;
  param_1[10] = uVar3;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar2;
  param_1[0xe] = 1;
  param_1[0xf] = 1;
  return param_1;
}
