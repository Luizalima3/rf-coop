// ===== 80307408 FUN_80307408 =====

undefined4 FUN_80307408(undefined4 *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_60;
  ushort uStack_5a;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  
  (**(code **)(*(int *)*param_1 + 0x44))((int *)*param_1,0,0);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,&iStack_60,0x40);
  if (iVar2 == 0x40) {
    if (iStack_60 == 0x5253544d) {
      uVar1 = (uint)uStack_5a;
      if (uVar1 < 0x100) {
        uVar1 = 0;
      }
      else {
        uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
      }
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      uVar3 = 0;
    }
    else if (param_3 < uStack_48) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x44))((int *)*param_1,0,0);
      iVar2 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_2,iStack_50 + iStack_4c);
      if (iVar2 == iStack_50 + iStack_4c) {
        if (*param_2 == 0x5253544d) {
          uVar1 = (uint)*(ushort *)((int)param_2 + 6);
          if (uVar1 < 0x100) {
            uVar1 = 0;
          }
          else {
            uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
          }
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 != 0) {
          param_1[1] = param_2;
          iVar2 = param_2[4] + (int)param_2;
          param_1[2] = iVar2;
          FUN_8030e93c((uint)*(byte *)(iVar2 + 8),*(int *)(iVar2 + 0xc),iVar2 + 8);
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
