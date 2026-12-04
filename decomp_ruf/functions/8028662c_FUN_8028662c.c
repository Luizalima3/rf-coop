// ===== 8028662c FUN_8028662c =====

void FUN_8028662c(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_80289ba4();
  DAT_8050fe20 = 0;
  DAT_80511068 = 0;
  puVar3 = &DAT_8050f100;
  DAT_80511088 = 0;
  iVar4 = 0;
  DAT_8050fe24 = 0;
  DAT_8051106a = 0;
  DAT_8051108a = 0;
  DAT_8050fe28 = 0;
  DAT_8051106c = 0;
  DAT_8051108c = 0;
  DAT_8050fe2c = 0;
  DAT_8051106e = 0;
  DAT_8051108e = 0;
  DAT_8050fe30 = 0;
  DAT_80511070 = 0;
  DAT_80511090 = 0;
  DAT_8050fe34 = 0;
  DAT_80511072 = 0;
  DAT_80511092 = 0;
  DAT_8050fe38 = 0;
  DAT_80511074 = 0;
  DAT_80511094 = 0;
  DAT_8050fe3c = 0;
  DAT_80511076 = 0;
  DAT_80511096 = 0;
  DAT_8050fe40 = 0;
  DAT_80511078 = 0;
  DAT_80511098 = 0;
  DAT_8050fe44 = 0;
  DAT_8051107a = 0;
  DAT_8051109a = 0;
  DAT_8050fe48 = 0;
  DAT_8051107c = 0;
  DAT_8051109c = 0;
  DAT_8050fe4c = 0;
  DAT_8051107e = 0;
  DAT_8051109e = 0;
  DAT_8050fe50 = 0;
  DAT_80511080 = 0;
  DAT_805110a0 = 0;
  DAT_8050fe54 = 0;
  DAT_80511082 = 0;
  DAT_805110a2 = 0;
  DAT_8050fe58 = 0;
  DAT_80511084 = 0;
  DAT_805110a4 = 0;
  DAT_8050fe5c = 0;
  DAT_80511086 = 0;
  DAT_805110a6 = 0;
  DAT_8050f118 = &DAT_8050f158;
  DAT_8050f114 = &DAT_8050f11c;
  iVar6 = 3;
  do {
    puVar3[7] = &DAT_8050f5a4 + (5 - iVar4) * 0x60;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + -1) * 3;
    }
    puVar3[8] = puVar1;
    if (iVar4 == 5) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + 1) * 3;
    }
    iVar5 = iVar4 + 1;
    puVar3[9] = puVar1;
    puVar3[10] = &DAT_8050f5a4 + (5 - iVar5) * 0x60;
    if (iVar5 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + iVar4 * 3;
    }
    puVar3[0xb] = puVar1;
    if (iVar5 == 5) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f11c + (iVar4 + 2) * 3;
    }
    puVar3[0xc] = puVar1;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_8050f168 = &DAT_8050f1d8;
  puVar3 = &DAT_8050f100;
  puVar2 = &DAT_8050f1e4;
  iVar4 = 0;
  DAT_8050f164 = &DAT_8050f16c;
  iVar6 = 5;
  do {
    puVar3[0x1b] = puVar2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + -1) * 3;
    }
    puVar3[0x1c] = puVar1;
    if (iVar4 == 9) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + 1) * 3;
    }
    puVar3[0x1d] = puVar1;
    puVar3[0x1e] = puVar2 + 0x60;
    if (iVar4 == -1) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + iVar4 * 3;
    }
    puVar3[0x1f] = puVar1;
    if (iVar4 == 8) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = &DAT_8050f16c + (iVar4 + 2) * 3;
    }
    puVar3[0x20] = puVar1;
    puVar2 = puVar2 + 0xc0;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_8050f10c = 0;
  DAT_8050f10e = 0;
  DAT_8050f10d = 0;
  DAT_8050f10f = 0;
  DAT_8050f110 = 0;
  DAT_8050f111 = 0;
  DAT_8050f7e7 = 0;
  DAT_8050f7e9 = 0;
  DAT_8050f7e8 = 1;
  DAT_8050f7ea = 0;
  DAT_8050f7eb = 0;
  DAT_8050f808 = 0;
  DAT_8050f80a = 0;
  DAT_8050f80b = 0xbf;
  FUN_8000443c(-0x7faf07fe,0,6);
  FUN_8000443c(-0x7faf0804,0,6);
  DAT_8050f844 = 0;
  DAT_8050f846 = 10;
  FUN_8022c2b0();
  FUN_8000443c(-0x7faf0e1c,0,0x3c0);
  FUN_8000443c(-0x7faf0a5c,0,0x240);
  DAT_8050f112 = 0;
  DAT_8050f113 = 0;
  DAT_8050f7e4 = 0;
  DAT_8050f7e5 = 0;
  DAT_8050f7e6 = 0;
  FUN_8022c2d8();
  return;
}
