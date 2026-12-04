// ===== 802a2438 FUN_802a2438 =====

undefined4 FUN_802a2438(ushort *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte local_18 [4];
  ushort local_14 [8];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  local_18[0] = 0;
  if ((DAT_8054053e == '\0') &&
     ((bVar1 = *(byte *)(param_1 + 4), bVar1 != DAT_8054053a ||
      ((bVar1 != 0 && ((DAT_8054053c < param_1[1] || (*param_1 < DAT_8054053c)))))))) {
    if (bVar1 == 2) {
      if (DAT_8054053a == 0) {
        local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,param_1);
        DAT_8054053e = '\x01';
      }
      else {
        FUN_802a2438(local_14);
      }
    }
    else if (bVar1 < 2) {
      if (bVar1 == 0) {
        if (DAT_8054053a == 2) {
          local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,local_14);
          DAT_8054053e = '\x01';
        }
        else if (DAT_8054053a == 3) {
          local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,local_14);
          DAT_8054053e = '\x01';
        }
      }
    }
    else if (bVar1 < 4) {
      if (DAT_8054053a == 0) {
        local_18[0] = FUN_80298bec(0x80,&DAT_805404d0,param_1);
        DAT_8054053e = '\x01';
      }
      else {
        FUN_802a2438(local_14);
      }
    }
    if (local_18[0] < 2) {
      uVar2 = 1;
    }
    else {
      local_18[0] = local_18[0] + 0x37;
      if (DAT_80540594 != (code *)0x0) {
        (*DAT_80540594)(4,DAT_8054053f,local_18);
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
    DAT_80540548 = 0xff;
  }
  return uVar2;
}
