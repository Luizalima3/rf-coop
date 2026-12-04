// ===== 8026ebec FUN_8026ebec =====

undefined4 FUN_8026ebec(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (DAT_80570c28 < 0) {
    uVar2 = 0xffffff9b;
  }
  else {
    puVar1[0x40] = param_1;
    puVar1[0x41] = param_2;
    puVar1[0x42] = 0;
    uVar2 = FUN_8026fd70(DAT_80570c28,0xd,0,0,0,0,-0x7fd92588,puVar1);
  }
  return uVar2;
}
