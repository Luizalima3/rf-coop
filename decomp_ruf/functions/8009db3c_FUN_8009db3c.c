// ===== 8009db3c FUN_8009db3c =====

void FUN_8009db3c(int param_1,undefined4 *param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
  switch(*(undefined1 *)(param_4 + iVar2)) {
  default:
    *param_2 = 0xffffffff;
    *param_3 = 0;
    break;
  case 1:
  case 2:
  case 6:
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
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    *param_2 = 0;
    FUN_8009d04c(param_1,*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x54) + param_5) * 4,
                 *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c) * 4,param_3,
                 (byte *)(param_4 + iVar2));
    break;
  case 3:
    *param_2 = 2;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1;
    break;
  case 4:
    *param_2 = 3;
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1;
    break;
  case 5:
    *param_2 = 7;
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))(iVar2 + ((param_4 & 0xffff) + 1 & 0xffff));
    *param_3 = uVar1 & 0xffff;
    break;
  case 0x11:
    *param_2 = 4;
    *param_3 = 0;
    break;
  case 0x12:
    *param_2 = 5;
    *param_3 = 0;
    break;
  case 0x13:
    *param_2 = 6;
    *param_3 = 0;
  }
  return;
}
