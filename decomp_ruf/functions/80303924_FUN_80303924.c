// ===== 80303924 FUN_80303924 =====

int FUN_80303924(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_2;
  uVar1 = (int)puVar5 + 0x23U & 0xfffffffc;
  if ((int)(uVar1 - param_3) < 1) {
    *param_2 = uVar1;
    iVar2 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      iVar2 = FUN_802fc2a8(puVar5);
    }
    uVar4 = *param_2 + 0x1f & 0xffffffe0;
    *param_2 = uVar4;
    uVar1 = param_4 + uVar4 + 3 & 0xfffffffc;
    if ((int)(uVar1 - param_3) < 1) {
      *param_2 = uVar1;
      iVar3 = FUN_802fc39c(iVar2,uVar4,param_4);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
