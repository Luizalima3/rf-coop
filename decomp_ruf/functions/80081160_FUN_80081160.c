// ===== 80081160 FUN_80081160 =====

void FUN_80081160(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  byte local_18 [16];
  
  bVar1 = false;
  local_18[0] = DAT_80492b99;
  DAT_80492b9a = DAT_80492b98;
  if ((DAT_80571184 < 2) && (-1 < DAT_80571184)) {
    if ((2 < DAT_80492b99) && (DAT_80492b99 < 5)) {
      dVar4 = FUN_80040a00();
      if (FLOAT_805728bc < (float)((double)FLOAT_805728b8 * dVar4)) {
        if (DAT_80492821 == 3) {
          local_18[0] = 2;
        }
        else {
          local_18[0] = 1;
        }
      }
      else {
        local_18[0] = 0;
      }
    }
    bVar1 = true;
  }
  if ((local_18[0] == 5) && (iVar2 = FUN_800810d8(local_18), iVar2 == 0)) {
    uVar3 = FUN_80165b74(-0x7fb537c4,(uint)DAT_80492821,
                         (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
    local_18[0] = (byte)uVar3;
    if ((bVar1) && ((2 < (uVar3 & 0xff) && ((uVar3 & 0xff) < 5)))) {
      dVar4 = FUN_80040a00();
      if (FLOAT_805728bc < (float)((double)FLOAT_805728b8 * dVar4)) {
        if (DAT_80492821 == 3) {
          local_18[0] = 2;
        }
        else {
          local_18[0] = 1;
        }
      }
      else {
        local_18[0] = 0;
      }
    }
  }
  DAT_80492b99 = 5;
  DAT_80492b98 = local_18[0];
  if ((local_18[0] == 3) || (local_18[0] == 4)) {
    DAT_8057118c = DAT_8057118c & 0xfffffffe;
  }
  else {
    DAT_8057118c = DAT_8057118c | 1;
  }
  return;
}
