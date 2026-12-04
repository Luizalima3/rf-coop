// ===== 8009ec18 FUN_8009ec18 =====

uint FUN_8009ec18(int param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (*(uint *)(param_1 + 0x24) & 0xffff));
  }
  else {
    uVar1 = *(uint *)(param_1 + 100) & 0xffff;
  }
  uVar3 = 0;
  if ((uVar1 & 0xffff) < 0xfff1) {
    uVar3 = FUN_8009eb2c(param_1);
  }
  else {
    switch(uVar1 & 0xffff) {
    case 0xfff1:
      FUN_8009e904(param_1);
      break;
    case 0xfff2:
      FUN_8009e734(param_1);
      break;
    case 0xfff3:
      FUN_8009e67c(param_1);
      break;
    case 0xfff4:
      uVar3 = FUN_8009e458(param_1);
      break;
    case 0xfff5:
      uVar3 = FUN_8009e294(param_1);
      break;
    case 0xfff6:
      FUN_8009e114(param_1,'\x01');
      break;
    case 0xfff7:
      FUN_8009e114(param_1,'\0');
      break;
    case 0xfff8:
      FUN_8009e058(param_1);
      break;
    case 0xfff9:
      FUN_8009df9c(param_1);
      break;
    case 0xfffa:
      FUN_8009df40(param_1);
      break;
    case 0xfffb:
      FUN_8009dec8(param_1);
      break;
    case 0xfffc:
      if (*(int *)(param_1 + 0x58) == 4) {
        param_2 = 0;
      }
      bVar2 = FUN_8009de38(param_1,param_2);
      uVar3 = (uint)bVar2;
      break;
    case 0xfffd:
      FUN_8009dda8(param_1);
      break;
    case 0xfffe:
      FUN_8009dd10(param_1);
      break;
    case 0xffff:
      FUN_8009dcac(param_1);
    }
  }
  if ((char)uVar3 == '\0') {
    if (*(int *)(param_1 + 0x58) == 3) {
      *(undefined4 *)(param_1 + 0x58) = 4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x58) = 3;
    *(uint *)(param_1 + 100) = uVar1 & 0xffff;
  }
  return uVar3;
}
