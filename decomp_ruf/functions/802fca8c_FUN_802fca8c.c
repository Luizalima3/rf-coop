// ===== 802fca8c FUN_802fca8c =====

void FUN_802fca8c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_802fce20();
  iVar2 = FUN_802fceb8((int)puVar1,param_1);
  if (param_2 == -1) {
    *(undefined4 *)(iVar2 + 8) = 0;
    goto LAB_802fcb34;
  }
  if (param_2 < -1) {
    if (param_2 == -3) {
      *(undefined4 *)(iVar2 + 8) = 0;
      goto LAB_802fcb34;
    }
    if (-4 < param_2) {
      *(undefined4 *)(iVar2 + 0x10) = 1;
      goto LAB_802fcb34;
    }
  }
  else if (param_2 < 1) {
    *(undefined1 *)(iVar2 + 3) = 1;
    FUN_8000443c(iVar2 + 0x14,0,0x20);
    *(undefined4 *)(iVar2 + 8) = 2;
    *(undefined4 *)(iVar2 + 0x10) = 2;
    goto LAB_802fcb34;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
LAB_802fcb34:
  if ((((param_2 != 0) && (param_2 != -2)) && (*(char *)(iVar2 + 4) != '\0')) &&
     (*(code **)(iVar2 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x38))(param_1,param_2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  return;
}
