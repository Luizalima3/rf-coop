// ===== 8026d5e0 FUN_8026d5e0 =====

undefined4 FUN_8026d5e0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_18 [20];
  
  if (DAT_80571a48 == 0) {
    uVar2 = FUN_80225448();
    if ((uVar2 & 0x10000000) == 0) {
      uVar1 = 0;
      DAT_80571a4c = 2;
    }
    else {
      FUN_8022c2b0();
      local_18[0] = 0xf2;
      uVar2 = FUN_80264a8c(0,1,0xb0000000,(uint *)local_18,1);
      if (uVar2 == 0) {
        DAT_80571a4c = 5;
        FUN_8022c2d8();
        uVar1 = 0;
      }
      else {
        local_18[0] = 0xf3;
        uVar2 = FUN_80264a8c(0,1,0xb0000000,(uint *)local_18,1);
        if (uVar2 == 0) {
          DAT_80571a4c = 5;
          FUN_8022c2d8();
          uVar1 = 0;
        }
        else {
          FUN_8022c2d8();
          DAT_80571a48 = 1;
          uVar1 = 1;
          DAT_80571a4c = 0;
          DAT_80571a50 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
