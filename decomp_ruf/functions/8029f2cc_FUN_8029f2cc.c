// ===== 8029f2cc FUN_8029f2cc =====

void FUN_8029f2cc(uint param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = &DAT_805401cc;
  iVar3 = 2;
  do {
    if (((((*pcVar1 != '\0') && (pcVar2 = pcVar1, *(ushort *)(pcVar1 + 6) == param_1)) ||
         ((pcVar2 = pcVar1 + 0x60, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0x66) == param_1)))) ||
        ((pcVar2 = pcVar1 + 0xc0, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0xc6) == param_1)))) ||
       ((pcVar1[0x120] != '\0' && (pcVar2 = pcVar1 + 0x120, *(ushort *)(pcVar1 + 0x126) == param_1))
       )) goto LAB_8029f380;
    pcVar1 = pcVar1 + 0x180;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = (char *)0x0;
LAB_8029f380:
  if (pcVar2 == (char *)0x0) {
    FUN_8028a35c(param_2);
  }
  else if (*pcVar2 == '\x04') {
    FUN_8028a77c((int *)(pcVar2 + 0x14),param_2);
    (**(code **)(pcVar2 + 0x20))(*(undefined2 *)(pcVar2 + 4),0x102);
  }
  else {
    FUN_8028a35c(param_2);
  }
  return;
}
