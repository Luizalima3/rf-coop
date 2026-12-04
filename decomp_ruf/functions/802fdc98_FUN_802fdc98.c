// ===== 802fdc98 FUN_802fdc98 =====

void FUN_802fdc98(int *param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x3a) != '\0') {
    iVar5 = 0;
    iVar6 = 0x10;
    piVar4 = param_1;
    do {
      if (iVar5 < 0x10) {
        iVar2 = piVar4[0x47];
      }
      else {
        iVar2 = 0;
      }
      if (((iVar2 != 0) && (param_2 <= *(uint *)(iVar2 + 0x50))) &&
         (*(uint *)(iVar2 + 0x50) <= param_3)) {
        puVar1 = FUN_80306860();
        FUN_8022d56c((int *)(puVar1 + 0x354));
        puVar1 = FUN_80306860();
        FUN_8022d56c((int *)(puVar1 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar4 = param_1;
          if (param_1 != (int *)0x0) {
            piVar4 = param_1 + 0x37;
          }
          puVar1 = FUN_80306860();
          FUN_80306c94((int)puVar1,piVar4);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar4 = param_1;
          if (param_1 != (int *)0x0) {
            piVar4 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar4);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        iVar5 = 0;
        piVar4 = param_1;
        do {
          puVar1 = FUN_80306860();
          FUN_8022d56c((int *)(puVar1 + 0x354));
          if (iVar5 < 0x10) {
            iVar6 = piVar4[0x47];
          }
          else {
            iVar6 = 0;
          }
          if (iVar6 == 0) {
            puVar1 = FUN_80306860();
            FUN_8022d648((int *)(puVar1 + 0x354));
          }
          else {
            FUN_802ff138(iVar6);
            (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar4[0x47]);
            piVar4[0x47] = 0;
            puVar1 = FUN_80306860();
            FUN_8022d648((int *)(puVar1 + 0x354));
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < 0x10);
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        break;
      }
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
