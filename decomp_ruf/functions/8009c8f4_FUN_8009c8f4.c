// ===== 8009c8f4 FUN_8009c8f4 =====

undefined4
FUN_8009c8f4(int *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,int param_5,
            uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1[7] & 1U) == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_8009c758(param_1,param_4,param_5);
    uVar1 = (uVar1 & 0xffff) +
            (((param_6 & 0xffff) * 4 + (param_6 & 0xffff) + 2 & 0xffff) + 2 & 0xffff);
    switch(*(undefined1 *)(param_1[4] + (uVar1 & 0xffff))) {
    default:
      *param_2 = 0;
      break;
    case 2:
      *param_2 = 1;
      break;
    case 3:
      *param_2 = 2;
      break;
    case 4:
      *param_2 = 3;
      break;
    case 0x11:
      *param_2 = 4;
      break;
    case 0x12:
      *param_2 = 5;
      break;
    case 0x13:
      *param_2 = 6;
    }
    uVar2 = (**(code **)(*param_1 + 4))(param_1[4] + ((uVar1 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar2;
    uVar2 = 1;
  }
  return uVar2;
}
