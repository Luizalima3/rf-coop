// ===== 8007dae8 FUN_8007dae8 =====

/* WARNING: Removing unreachable block (ram,0x8007dba4) */
/* WARNING: Removing unreachable block (ram,0x8007dc10) */

uint FUN_8007dae8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = DAT_805706e8;
  uVar4 = (uint)(byte)(&DAT_8049b035)[param_1 * 0x38];
  uVar5 = (uint)(byte)(&DAT_8049b036)[param_1 * 0x38];
  switch(param_1) {
  case 0:
    puVar3 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar3 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar3 + 4);
    }
    if (uVar4 == 0) {
      if (iVar1 == 9) {
        uVar4 = 4;
      }
      else if (iVar2 == 2) {
        uVar4 = 3;
      }
    }
    if (uVar5 == 2) {
      uVar4 = 1;
    }
    else if (uVar5 < 2) {
      if (uVar5 != 0) {
        uVar4 = 1;
      }
    }
    else if (uVar5 < 4) {
      uVar4 = 2;
    }
    break;
  case 1:
    uVar4 = uVar5 + 0xb;
    break;
  case 2:
    uVar4 = uVar5 + 0xf;
    break;
  case 3:
    uVar4 = uVar5 + 0x13;
    break;
  case 4:
    uVar4 = uVar5 + 0x17;
    break;
  case 5:
    uVar4 = uVar5 + 0x1b;
    break;
  case 6:
    uVar4 = uVar5 + 0x1f;
    break;
  case 7:
    if (uVar4 == 1) {
      uVar4 = 0x25;
    }
    else if (uVar4 == 0) {
      uVar4 = uVar5 + 0x26;
    }
    else if (uVar4 < 3) {
      if (uVar5 == 3) {
        uVar4 = 0x24;
      }
      else {
        uVar4 = 0x23;
      }
    }
    break;
  case 8:
    uVar4 = uVar5 + 0x2a;
    break;
  case 9:
    uVar4 = uVar5 + 0x2e;
    break;
  case 10:
    uVar4 = uVar5 + 0x32;
    break;
  case 0xb:
    uVar4 = uVar5 + 0x36;
    break;
  case 0xc:
    uVar4 = uVar5 + 0x3a;
    break;
  case 0xd:
    uVar4 = uVar5 + 0x3e;
    break;
  case 0xe:
    uVar4 = 0x42;
    break;
  case 0xf:
    uVar4 = 0x43;
    break;
  case 0x10:
    uVar4 = 0x44;
    break;
  case 0x11:
    uVar4 = 0x45;
    break;
  case 0x12:
    if (uVar5 == 1) {
      uVar4 = 0x47;
    }
    else {
      uVar4 = 0x46;
    }
    break;
  case 0x13:
    uVar4 = 0x48;
    break;
  case 0x14:
    uVar4 = 0x49;
    break;
  case 0x15:
    if (uVar5 == 1) {
      uVar4 = 0x4b;
    }
    else {
      uVar4 = 0x4a;
    }
    break;
  case 0x16:
    uVar4 = 0x4c;
    break;
  case 0x17:
    uVar4 = 0x4d;
    break;
  case 0x18:
    uVar4 = 0x4e;
    break;
  case 0x19:
    uVar4 = 0x4f;
    break;
  case 0x1a:
    uVar4 = 0x50;
    break;
  case 0x1b:
    uVar4 = 0x51;
    break;
  case 0x1c:
    uVar4 = 0x52;
    break;
  case 0x1d:
    uVar4 = 0x53;
    break;
  case 0x1e:
    uVar4 = uVar4 + 5;
    break;
  case 0x1f:
    uVar4 = uVar4 + 8;
    break;
  case 0x20:
    uVar4 = 0x54;
  }
  return uVar4;
}
