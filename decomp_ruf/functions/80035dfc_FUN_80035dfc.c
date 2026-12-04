// ===== 80035dfc FUN_80035dfc =====

undefined4 FUN_80035dfc(undefined4 param_1)

{
  uint uVar1;
  byte bVar3;
  undefined4 uVar2;
  
  bVar3 = FUN_802750cc();
  uVar1 = (uint)bVar3;
  switch(param_1) {
  case 0:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fae8 + uVar1 * 4);
    break;
  case 1:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faec + uVar1 * 4);
    break;
  case 2:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf0 + uVar1 * 4);
    break;
  case 3:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf4 + uVar1 * 4);
    break;
  case 4:
    uVar2 = *(undefined4 *)(PTR_PTR_8034faf8 + uVar1 * 4);
    break;
  case 5:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fafc + uVar1 * 4);
    break;
  case 6:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb00 + uVar1 * 4);
    break;
  case 7:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb04 + uVar1 * 4);
    break;
  case 8:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb08 + uVar1 * 4);
    break;
  case 9:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb0c + uVar1 * 4);
    break;
  case 10:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb10 + uVar1 * 4);
    break;
  case 0xb:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb14 + uVar1 * 4);
    break;
  case 0xc:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb18 + uVar1 * 4);
    break;
  case 0xd:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb1c + uVar1 * 4);
    break;
  case 0xe:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb20 + uVar1 * 4);
    break;
  case 0xf:
    uVar2 = *(undefined4 *)(PTR_PTR_8034fb24 + uVar1 * 4);
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}
