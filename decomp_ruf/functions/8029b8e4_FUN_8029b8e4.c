// ===== 8029b8e4 FUN_8029b8e4 =====

void FUN_8029b8e4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_80295360(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if (DAT_8053f278 != (code *)0x0) {
      (*DAT_8053f278)(param_1,(int)puVar1 + 0x22,(int)puVar1 + 0x35);
    }
    if ((*(char *)((int)puVar1 + 0x7f) == '\x04') || (*(char *)((int)puVar1 + 0x7f) == '\x01')) {
      *(undefined1 *)((int)puVar1 + 0x7f) = 0;
      if ((*(char *)(puVar1 + 0x20) != '\0') &&
         ((piVar2 = (int *)*puVar1, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
        piVar2[1] = 0;
      }
      puVar1[1] = 0;
    }
  }
  return;
}
