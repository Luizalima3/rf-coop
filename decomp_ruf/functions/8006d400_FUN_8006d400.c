// ===== 8006d400 FUN_8006d400 =====

void FUN_8006d400(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 10;
  iVar2 = 0;
  bVar1 = true;
  switch(param_2) {
  case 5:
    iVar2 = 1;
  case 4:
    uVar3 = 5;
    break;
  case 7:
    if (DAT_80499178 == 0) {
      bVar1 = false;
    }
  case 1:
  case 3:
    iVar2 = 1;
  case 0:
  case 2:
  case 6:
    uVar3 = 2;
    break;
  case 0xb:
  case 0xc:
    iVar2 = 1;
  case 9:
  case 10:
    uVar3 = 3;
    break;
  case 0xe:
    iVar2 = 1;
  case 0xd:
    uVar3 = 4;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x18:
  case 0x1c:
  case 0x1d:
    iVar2 = 1;
  case 0xf:
  case 0x10:
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    uVar3 = 0;
    break;
  case 0x1f:
  case 0x20:
    iVar2 = 1;
  case 0x1e:
    uVar3 = 1;
  }
  if (bVar1) {
    FUN_8006d64c(param_1,uVar3,param_3,iVar2);
    return;
  }
  *(undefined4 *)(param_1 + 0xa08) = 0x21;
  *(undefined4 *)(param_1 + 0xa0c) = 0x21;
  *(undefined4 *)(param_1 + 0xa10) = 0x21;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  return;
}
