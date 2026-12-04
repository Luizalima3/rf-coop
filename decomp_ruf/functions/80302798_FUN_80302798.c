// ===== 80302798 FUN_80302798 =====

uint FUN_80302798(int param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  if (param_2 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *param_2;
    if (uVar2 < param_2[1]) {
      iVar3 = FUN_802550d4((int)param_3);
      while ((param_2[uVar2 * 5 + 2] & 0x10000) == 0) {
        uVar1 = *(ushort *)((int)param_2 + uVar2 * 0x14 + 10);
        iVar4 = (int)(uint)uVar1 >> 3;
        if ((iVar4 < iVar3) && ((1 << 7 - (uVar1 & 7) & (int)*(char *)((int)param_3 + iVar4)) != 0))
        {
          uVar2 = param_2[uVar2 * 5 + 4];
        }
        else {
          uVar2 = param_2[uVar2 * 5 + 3];
        }
      }
      if (param_2[uVar2 * 5 + 5] == 0xffffffff) {
        puVar5 = (uint *)0x0;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        puVar5 = (uint *)0x0;
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0x30) + param_2[uVar2 * 5 + 5] * 4 + 4);
        if (iVar3 == 0) {
          puVar5 = (uint *)0x0;
        }
        else {
          puVar5 = (uint *)(iVar3 + *(int *)(param_1 + 0x2c));
        }
      }
      iVar3 = FUN_8025beb0(param_3,puVar5);
      if (iVar3 == 0) {
        uVar2 = param_2[uVar2 * 5 + 6];
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
