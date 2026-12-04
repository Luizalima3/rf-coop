// ===== 80081434 FUN_80081434 =====

uint FUN_80081434(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_80499528 + iVar3);
    if (uVar4 != 0x2e8) {
      uVar2 = FUN_800cd6cc(uVar4,(uint)(byte)(&DAT_8049952b)[iVar3]);
      iVar1 = (uVar2 & 0xffff) * (uint)(byte)(&DAT_8049952a)[iVar3];
      DAT_80499090 = DAT_80499090 + iVar1;
      if (DAT_80499090 < 100000000) {
        if (0x5f5e0fe < DAT_80499090) {
          DAT_80499090 = 99999999;
        }
      }
      else {
        DAT_80499090 = 99999999;
      }
      uVar2 = 99999999;
      if ((uint)(iVar1 + (&DAT_80499880)[uVar4 * 2]) < 100000000) {
        uVar2 = iVar1 + (&DAT_80499880)[uVar4 * 2];
      }
      (&DAT_80499880)[uVar4 * 2] = uVar2;
      if ((byte)(&DAT_80499884)[uVar4 * 8] < (byte)(&DAT_8049952b)[iVar3]) {
        (&DAT_80499884)[uVar4 * 8] = (&DAT_8049952b)[iVar3];
      }
      if (uVar4 == 0x25) {
        uVar2 = 999999999;
        if (DAT_80492b80 + iVar1 < 1000000000) {
          uVar2 = DAT_80492b80 + iVar1;
        }
        DAT_80492b80 = uVar2;
      }
      if (((0x36 < uVar4) && (uVar4 < 0x47)) || ((0x51 < uVar4 && (uVar4 < 0x55)))) {
        uVar4 = 999999999;
        if (DAT_80492b84 + iVar1 < 1000000000) {
          uVar4 = DAT_80492b84 + iVar1;
        }
        DAT_80492b84 = uVar4;
      }
    }
    *(undefined2 *)((int)&DAT_80499528 + iVar3) = 0x2e8;
    uVar5 = uVar5 + 1;
    (&DAT_8049952a)[iVar3] = 1;
    (&DAT_8049952b)[iVar3] = 1;
    iVar3 = iVar3 + 4;
  } while (uVar5 < 0x78);
  return DAT_80499090;
}
