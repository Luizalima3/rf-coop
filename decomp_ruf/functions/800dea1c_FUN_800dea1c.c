// ===== 800dea1c FUN_800dea1c =====

undefined4 FUN_800dea1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
  case 1:
  case 0xb:
    break;
  case 2:
  case 3:
  case 0xc:
    if (DAT_80492833 == '\x02') {
      return uVar1;
    }
    return 0;
  case 4:
  case 5:
  case 0xd:
    if (DAT_80492833 == '\x03') {
      return uVar1;
    }
    uVar1 = 0;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    return uVar1;
  default:
    return uVar1;
  }
  if (DAT_80492833 == '\x01') {
    return uVar1;
  }
  return 0;
}
