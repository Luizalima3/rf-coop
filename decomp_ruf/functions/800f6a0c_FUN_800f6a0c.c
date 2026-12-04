// ===== 800f6a0c FUN_800f6a0c =====

undefined4 FUN_800f6a0c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x164) < 0) {
    if (*(int *)(param_1 + 0x168) < 1) {
LAB_800f6afc:
      uVar3 = 0;
    }
    else {
      puVar4 = DAT_8046ad74;
      do {
        if (puVar4 == (undefined4 *)0x0) goto LAB_800f6afc;
        piVar2 = puVar4 + 2;
        puVar4 = (undefined4 *)*puVar4;
      } while (*(int *)(param_1 + 0x168) != ((int *)*piVar2)[0x55]);
      puVar4 = (undefined4 *)(**(code **)(*(int *)*piVar2 + 0x28))();
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1a08 + iVar1) = *puVar4;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = puVar4[1];
      uVar3 = 1;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = puVar4[2];
    }
  }
  else {
    piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x164));
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))();
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1a08 + iVar1) = *puVar4;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = puVar4[1];
      uVar3 = 1;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = puVar4[2];
    }
  }
  return uVar3;
}
