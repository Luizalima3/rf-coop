// ===== 8024f27c FUN_8024f27c =====

void FUN_8024f27c(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  switch(param_1) {
  case 0:
    *(uint *)(DAT_80576c88 + 0x14) = param_2 & 1 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffe;
    break;
  case 1:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 1 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffd;
    break;
  case 2:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 2 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffb;
    break;
  case 3:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 3 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffff7;
    break;
  case 4:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 4 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffef;
    break;
  case 5:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 5 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffdf;
    break;
  case 6:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 6 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffbf;
    break;
  case 7:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 7 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffff7f;
    break;
  case 8:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 8 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffeff;
    break;
  case 9:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 9 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffff9ff;
    break;
  case 10:
    if (param_2 == 0) {
      *(undefined1 *)(DAT_80576c88 + 0x524) = 0;
    }
    else {
      *(undefined1 *)(DAT_80576c88 + 0x524) = 1;
      *(undefined1 *)(iVar1 + 0x525) = 0;
      *(uint *)(iVar1 + 0x520) = param_2;
    }
    break;
  case 0xb:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 0xd | *(uint *)(DAT_80576c88 + 0x14) & 0xffff9fff;
    break;
  case 0xc:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 0xf | *(uint *)(DAT_80576c88 + 0x14) & 0xfffe7fff;
    break;
  case 0xd:
    *(uint *)(DAT_80576c88 + 0x18) = param_2 & 3 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffffc;
    break;
  case 0xe:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 2 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffff3;
    break;
  case 0xf:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 4 | *(uint *)(DAT_80576c88 + 0x18) & 0xffffffcf;
    break;
  case 0x10:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 6 | *(uint *)(DAT_80576c88 + 0x18) & 0xffffff3f;
    break;
  case 0x11:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 8 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffcff;
    break;
  case 0x12:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 10 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffff3ff;
    break;
  case 0x13:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 0xc | *(uint *)(DAT_80576c88 + 0x18) & 0xffffcfff;
    break;
  case 0x14:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 0xe | *(uint *)(DAT_80576c88 + 0x18) & 0xffff3fff;
    break;
  case 0x19:
    if (param_2 == 0) {
      *(undefined1 *)(DAT_80576c88 + 0x525) = 0;
    }
    else {
      *(undefined1 *)(DAT_80576c88 + 0x525) = 1;
      *(undefined1 *)(iVar1 + 0x524) = 0;
      *(uint *)(iVar1 + 0x520) = param_2;
    }
  }
  iVar1 = DAT_80576c88;
  if ((*(char *)(DAT_80576c88 + 0x524) == '\0') && (*(char *)(DAT_80576c88 + 0x525) == '\0')) {
    *(uint *)(DAT_80576c88 + 0x14) = *(uint *)(DAT_80576c88 + 0x14) & 0xffffe7ff;
  }
  else {
    *(uint *)(DAT_80576c88 + 0x14) =
         (*(uint *)(DAT_80576c88 + 0x520) & 3) << 0xb | *(uint *)(DAT_80576c88 + 0x14) & 0xffffe7ff;
  }
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 8;
  return;
}
