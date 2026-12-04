// ===== 8009cde4 FUN_8009cde4 =====

undefined4 FUN_8009cde4(int param_1,undefined1 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  
  switch(*(undefined1 *)*param_3) {
  default:
    uVar1 = 0;
    break;
  case 1:
    *param_2 = 1;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(*param_3 + 1);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = 1;
    *param_3 = *param_3 + 5;
    break;
  case 2:
    *param_2 = 2;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(*param_3 + 1);
    *(undefined4 *)(param_2 + 4) = uVar1;
    uVar1 = 1;
    *param_3 = *param_3 + 5;
    break;
  case 6:
    *param_2 = 6;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_4 + (uVar2 & 0xffff) * 4);
    *param_3 = *param_3 + 3;
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    *param_2 = *(undefined1 *)*param_3;
    uVar1 = 1;
    *param_3 = *param_3 + 1;
    break;
  case 0x14:
    *param_2 = 1;
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = 0;
    *param_3 = *param_3 + 1;
    break;
  case 0x15:
    *param_2 = 1;
    uVar1 = 1;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    *param_3 = *param_3 + 1;
    break;
  case 0x16:
    uVar1 = 1;
    *param_2 = 1;
    *(undefined4 *)(param_2 + 4) = 1;
    *param_3 = *param_3 + 1;
    break;
  case 0x17:
    uVar1 = 1;
    *param_2 = 1;
    *(uint *)(param_2 + 4) = (uint)*(byte *)(*param_3 + 1);
    *param_3 = *param_3 + 2;
    break;
  case 0x18:
    uVar1 = 1;
    *param_2 = 1;
    *(int *)(param_2 + 4) = (int)*(char *)(*param_3 + 1);
    *param_3 = *param_3 + 2;
    break;
  case 0x19:
    *param_2 = 1;
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(uint *)(param_2 + 4) = uVar2 & 0xffff;
    *param_3 = *param_3 + 3;
    break;
  case 0x1a:
    *param_2 = 1;
    sVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*param_3 + 1);
    uVar1 = 1;
    *(int *)(param_2 + 4) = (int)sVar3;
    *param_3 = *param_3 + 3;
  }
  return uVar1;
}
