// ===== 8009c178 FUN_8009c178 =====

int FUN_8009c178(int param_1,undefined4 param_2,int *param_3,int param_4,uint *param_5,int param_6,
                uint param_7)

{
  char cVar1;
  uint unaff_r24;
  uint unaff_r25;
  int iVar2;
  uint local_28;
  uint local_24;
  
  iVar2 = 0;
  if (param_6 == 1) {
    if (((*(uint *)(param_1 + 0x50) & 0x20) != 0) && (param_7 < *(uint *)(param_1 + 0x6c))) {
      unaff_r25 = (**(code **)(param_1 + 4))(*(int *)(param_1 + 0xb0) + param_7 * 8);
      unaff_r24 = (**(code **)(param_1 + 4))(param_7 * 8 + *(int *)(param_1 + 0xb0) + 4);
      iVar2 = 1;
    }
  }
  else if (param_6 < 1) {
    if ((-1 < param_6) && ((*(uint *)(param_1 + 0x50) & 2) != 0)) {
      unaff_r25 = *(uint *)(param_1 + 0x60);
      iVar2 = 1;
      unaff_r24 = *(uint *)(param_1 + 100);
    }
  }
  else if (((param_6 < 3) && ((*(uint *)(param_1 + 0x50) & 0x40) != 0)) &&
          (param_7 < *(uint *)(param_1 + 0x7c))) {
    unaff_r25 = (**(code **)(param_1 + 4))(*(int *)(param_1 + 0xbc) + param_7 * 8);
    unaff_r24 = (**(code **)(param_1 + 4))(param_7 * 8 + *(int *)(param_1 + 0xbc) + 4);
    iVar2 = 1;
  }
  if (iVar2 != 0) {
    FUN_8009ace8(&local_24,&local_28,unaff_r25,unaff_r24,*(uint *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44));
    cVar1 = (**(code **)(param_1 + 0x14))
                      (param_2,param_4,local_24,local_28,*(undefined4 *)(param_1 + 0x48));
    if (cVar1 == '\0') {
      iVar2 = 0;
    }
    else {
      *param_3 = param_4 + (unaff_r25 - local_24);
      *param_5 = unaff_r24;
    }
  }
  return iVar2;
}
