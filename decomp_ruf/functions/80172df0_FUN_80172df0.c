// ===== 80172df0 FUN_80172df0 =====

void FUN_80172df0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_1 + 0x1d38);
  iVar4 = 3;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x1864) = 0xff;
    *(undefined1 *)(iVar3 + 0x1865) = 0xff;
    *(undefined1 *)(iVar3 + 0x1866) = 0xff;
    uVar2 = (undefined1)(int)fVar1;
    *(undefined1 *)(iVar3 + 0x1867) = uVar2;
    *(undefined1 *)(iVar3 + 0x1868) = 0xff;
    *(undefined1 *)(iVar3 + 0x1869) = 0xff;
    *(undefined1 *)(iVar3 + 0x186a) = 0xff;
    *(undefined1 *)(iVar3 + 0x186b) = uVar2;
    *(undefined1 *)(iVar3 + 0x186c) = 0xff;
    *(undefined1 *)(iVar3 + 0x186d) = 0xff;
    *(undefined1 *)(iVar3 + 0x186e) = 0xff;
    *(undefined1 *)(iVar3 + 0x186f) = uVar2;
    *(undefined1 *)(iVar3 + 0x1870) = 0xff;
    *(undefined1 *)(iVar3 + 0x1871) = 0xff;
    *(undefined1 *)(iVar3 + 0x1872) = 0xff;
    *(undefined1 *)(iVar3 + 0x1873) = uVar2;
    *(undefined1 *)(iVar3 + 0x18f4) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f5) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f6) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f7) = uVar2;
    *(undefined1 *)(iVar3 + 0x18f8) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f9) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fa) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fb) = uVar2;
    *(undefined1 *)(iVar3 + 0x18fc) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fd) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fe) = 0xff;
    *(undefined1 *)(iVar3 + 0x18ff) = uVar2;
    *(undefined1 *)(iVar3 + 0x1900) = 0xff;
    *(undefined1 *)(iVar3 + 0x1901) = 0xff;
    *(undefined1 *)(iVar3 + 0x1902) = 0xff;
    *(undefined1 *)(iVar3 + 0x1903) = uVar2;
    *(undefined1 *)(iVar3 + 0x1984) = 0xff;
    *(undefined1 *)(iVar3 + 0x1985) = 0xff;
    *(undefined1 *)(iVar3 + 0x1986) = 0xff;
    *(undefined1 *)(iVar3 + 0x1987) = uVar2;
    *(undefined1 *)(iVar3 + 0x1988) = 0xff;
    *(undefined1 *)(iVar3 + 0x1989) = 0xff;
    *(undefined1 *)(iVar3 + 0x198a) = 0xff;
    *(undefined1 *)(iVar3 + 0x198b) = uVar2;
    *(undefined1 *)(iVar3 + 0x198c) = 0xff;
    *(undefined1 *)(iVar3 + 0x198d) = 0xff;
    *(undefined1 *)(iVar3 + 0x198e) = 0xff;
    *(undefined1 *)(iVar3 + 0x198f) = uVar2;
    *(undefined1 *)(iVar3 + 0x1990) = 0xff;
    *(undefined1 *)(iVar3 + 0x1991) = 0xff;
    *(undefined1 *)(iVar3 + 0x1992) = 0xff;
    *(undefined1 *)(iVar3 + 0x1993) = uVar2;
    iVar3 = iVar3 + 0x1b0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (2 < *(int *)(param_1 + 0x1d2c)) {
    FUN_8005250c(param_1 + 0x1818);
    *(undefined4 *)(param_1 + 0x1840) = 1;
    FUN_8005250c(param_1 + 0x18a8);
    *(undefined4 *)(param_1 + 0x18d0) = 1;
    FUN_8005250c(param_1 + 0x1938);
    *(undefined4 *)(param_1 + 0x1960) = 1;
  }
  if (2 < *(int *)(param_1 + 0x1d30)) {
    FUN_8005250c(param_1 + 0x19c8);
    *(undefined4 *)(param_1 + 0x19f0) = 1;
    FUN_8005250c(param_1 + 0x1a58);
    *(undefined4 *)(param_1 + 0x1a80) = 1;
    FUN_8005250c(param_1 + 0x1ae8);
    *(undefined4 *)(param_1 + 0x1b10) = 1;
  }
  if (2 < *(int *)(param_1 + 0x1d34)) {
    FUN_8005250c(param_1 + 0x1b78);
    *(undefined4 *)(param_1 + 0x1ba0) = 1;
    FUN_8005250c(param_1 + 0x1c08);
    *(undefined4 *)(param_1 + 0x1c30) = 1;
    FUN_8005250c(param_1 + 0x1c98);
    *(undefined4 *)(param_1 + 0x1cc0) = 1;
  }
  iVar3 = FUN_80059e38();
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x16f0) == '\0') {
      fVar1 = FLOAT_80574d6c + *(float *)(param_1 + 0x1d38);
      if (FLOAT_80574e68 <= fVar1) {
        *(float *)(param_1 + 0x1d38) = FLOAT_80574e68;
      }
      else {
        *(float *)(param_1 + 0x1d38) = fVar1;
      }
    }
    else if ((byte)(*(char *)(param_1 + 0x16f0) - 2U) < 2) {
      fVar1 = *(float *)(param_1 + 0x1d38) - FLOAT_80574d6c;
      if (fVar1 <= FLOAT_80574cd8) {
        *(float *)(param_1 + 0x1d38) = FLOAT_80574cd8;
      }
      else {
        *(float *)(param_1 + 0x1d38) = fVar1;
      }
    }
  }
  return;
}
