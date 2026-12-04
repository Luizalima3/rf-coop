// ===== 8006d0dc FUN_8006d0dc =====

void FUN_8006d0dc(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_8006e5d4(param_1);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_2 + 0x30);
    bVar1 = true;
    if (((DAT_80499094 & 0x1000) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x1000), uVar4 == 0)) {
      bVar1 = false;
    }
    if (!bVar1) {
      if ((uVar2 & 0x1000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x80) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x80), uVar4 == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991ac = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 1;
        }
      }
      if ((uVar2 & 0x2000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x100) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x100), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991b0 = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 2;
        }
      }
      if ((uVar2 & 0x4000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x200) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x200), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991bc = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 0x10;
        }
      }
      if ((uVar2 & 0x8000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x800) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          if ((param_1[0xa4] != 0x1b) && (param_1[0xa4] != 0x1c)) {
            FUN_8006db64(param_1);
          }
          DAT_804991c0 = FLOAT_805726c4;
          DAT_80499094 = DAT_80499094 | 0x20;
        }
      }
      if ((uVar2 & 0x10000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x400) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x400), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991b8 = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 8;
        }
      }
    }
    if ((uVar2 & 0x20000000) != 0) {
      DAT_804991b4 = FLOAT_80572600;
      DAT_80499094 = DAT_80499094 | 4;
    }
  }
  return;
}
