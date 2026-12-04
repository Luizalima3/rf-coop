// ===== 802b42a0 FUN_802b42a0 =====

undefined4 * FUN_802b42a0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 4) < 0x14) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x68);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) - 0x14;
    *(undefined4 **)(param_1 + 0x68) = puVar1 + 5;
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_80004338((uint)(puVar1 + 3),param_2,6);
    iVar2 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      *(undefined4 **)(param_1 + 8) = puVar1;
    }
    else {
      for (; *(int *)(iVar2 + 4) != 0; iVar2 = *(int *)(iVar2 + 4)) {
      }
      *(undefined4 **)(iVar2 + 4) = puVar1;
    }
  }
  return puVar1;
}
