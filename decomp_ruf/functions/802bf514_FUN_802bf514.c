// ===== 802bf514 FUN_802bf514 =====

void FUN_802bf514(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  (**(code **)(*param_2 + 0x54))(param_2,param_1);
  if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_80040ccc();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar1;
      puVar2[1] = param_2;
    }
    FUN_802d7ad0((int *)(param_1 + 8),(int)puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_8026d490(*(undefined4 **)(param_1 + 0x14));
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar1;
      puVar2[1] = param_2;
    }
    FUN_802d7ad0((int *)(param_1 + 8),(int)puVar2);
  }
  return;
}
