// ===== 802f4cc0 FUN_802f4cc0 =====

void FUN_802f4cc0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *local_38 [14];
  
  iVar1 = FUN_802559f4();
  if (*(int *)(iVar1 + 0x18) != 0) {
    while (*(int *)(iVar1 + 0x18) != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      piVar3 = piVar2 + -0x10;
      if ((code *)piVar2[-2] != (code *)0x0) {
        (*(code *)piVar2[-2])(piVar3,1,piVar2[-1]);
      }
      if (DAT_80571d78 == '\0') {
        DAT_8054837c = 0;
        DAT_80548380 = &DAT_80548380;
        DAT_80548384 = &DAT_80548380;
        DAT_80548388 = 0;
        DAT_8054838c = &DAT_8054838c;
        DAT_80548390 = &DAT_8054838c;
        DAT_80548394 = 0;
        DAT_80548398 = &DAT_80548398;
        DAT_8054839c = &DAT_80548398;
        DAT_805483a0 = 0;
        FUN_802551b8(&DAT_8054837c,FUN_802f475c,(undefined4 *)&DAT_80548370);
        DAT_80571d78 = '\x01';
      }
      FUN_8022c2b0();
      if ((int *)*piVar3 != (int *)0x0) {
        FUN_802434b8((int *)*piVar3);
      }
      FUN_802f1c60((int)piVar3,-1);
      FUN_8022c2b0();
      if (*(char *)((int)piVar2 + -0x23) == '\0') {
        FUN_802debd0(&DAT_8054837c,piVar2);
      }
      else {
        FUN_802debd0(&DAT_80548394,piVar2);
      }
      local_38[0] = &DAT_8054838c;
      FUN_802deba4(&DAT_80548388,(int *)local_38,piVar2);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  FUN_80255a40();
  return;
}
