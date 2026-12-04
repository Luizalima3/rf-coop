// ===== 80133b5c FUN_80133b5c =====

undefined4 FUN_80133b5c(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined2 local_34;
  undefined1 local_32 [2];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_29;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = &local_34;
  if (puVar1 < &local_20) {
    uVar2 = (uint)(&local_1d + -(int)puVar1) >> 2;
    do {
      *puVar1 = 0x2e8;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 1;
      puVar1 = puVar1 + 2;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0x2e8;
  local_1e = 1;
  local_1d = 1;
  local_1c = 0x2e8;
  local_1a = 1;
  local_19 = 1;
  local_38 = 0x2e8;
  local_36 = 1;
  local_35 = 1;
  local_34 = 0x2e8;
  local_32[0] = 1;
  local_32[1] = 1;
  local_30 = 0x2e8;
  local_2e = 1;
  local_2d = 1;
  local_2c = 0x2e8;
  local_2a = 1;
  local_29 = 1;
  local_28 = 0x2e8;
  local_26 = 1;
  local_25 = 1;
  local_24 = 0x2e8;
  local_22 = 1;
  local_21 = 1;
  local_18 = 0xffffffff;
  FUN_80198ea8((uint)&local_38);
  return 0;
}
