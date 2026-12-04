// ===== 802e7b00 FUN_802e7b00 =====

void FUN_802e7b00(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  if ((param_2 != 0) && (uVar1 = (param_2 + 1) * 2, *(ushort *)(param_1 + 0x3f) < uVar1)) {
    (**(code **)(*param_1 + 0x78))();
    puVar3 = (undefined2 *)FUN_8026d490(DAT_80571d40);
    if (puVar3 == (undefined2 *)0x0) {
      puVar3 = (undefined2 *)0x0;
    }
    else {
      puVar4 = puVar3;
      for (iVar2 = param_2 + 1; iVar2 != 0; iVar2 = iVar2 + -1) {
        if (puVar4 != (undefined2 *)0x0) {
          *puVar4 = 0;
        }
        puVar4 = puVar4 + 1;
      }
    }
    param_1[0x36] = (int)puVar3;
    if (puVar3 != (undefined2 *)0x0) {
      *(short *)(param_1 + 0x3f) = (short)uVar1;
    }
  }
  return;
}
