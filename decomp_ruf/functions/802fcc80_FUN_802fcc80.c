// ===== 802fcc80 FUN_802fcc80 =====

void FUN_802fcc80(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_802fce20();
  iVar2 = FUN_802fceb8((int)puVar1,param_1);
  if (param_2 == -1) {
    *(undefined4 *)(iVar2 + 8) = 0;
    goto LAB_802fcd0c;
  }
  if (param_2 < -1) {
    if (param_2 == -3) {
      *(undefined4 *)(iVar2 + 8) = 0;
      goto LAB_802fcd0c;
    }
    if (-4 < param_2) {
      *(undefined4 *)(iVar2 + 0x10) = 3;
      goto LAB_802fcd0c;
    }
  }
  else if (param_2 < 1) {
    *(undefined4 *)(iVar2 + 8) = 6;
    goto LAB_802fcd0c;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
LAB_802fcd0c:
  if (((param_2 != -2) && (*(char *)(iVar2 + 4) != '\0')) &&
     (*(code **)(iVar2 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x38))(param_1,param_2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  return;
}
