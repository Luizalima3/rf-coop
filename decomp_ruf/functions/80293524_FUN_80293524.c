// ===== 80293524 FUN_80293524 =====

void FUN_80293524(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar2 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar2 + 4),param_1,6), iVar1 == 0)) goto LAB_8029358c;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar3 < 4);
  puVar2 = (undefined2 *)0x0;
LAB_8029358c:
  if ((puVar2 != (undefined2 *)0x0) &&
     (*(undefined1 *)((int)puVar2 + 0x119) = 0, DAT_8053de20 != (code *)0x0)) {
    (*DAT_8053de20)(param_1,0,0,0,0);
  }
  return;
}
