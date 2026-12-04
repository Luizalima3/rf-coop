// ===== 8030dd20 FUN_8030dd20 =====

void FUN_8030dd20(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  bVar1 = false;
  iVar6 = 0;
  iVar5 = iVar2;
  do {
    if (*(int *)(iVar2 + 0x8c) <= iVar6) {
LAB_8030dd8c:
      if (bVar1) {
        if (*(char *)(iVar2 + 0x9e) != '\0') {
          iVar5 = iVar2;
          for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x8c); iVar6 = iVar6 + 1) {
            iVar4 = iVar5;
            for (iVar7 = 0; iVar7 < *(int *)(iVar2 + 0x90); iVar7 = iVar7 + 1) {
              if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
                iVar3 = **(int **)(iVar4 + 0xc);
                bVar1 = false;
                if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  FUN_802462c8(iVar3,0);
                }
              }
              iVar4 = iVar4 + 4;
            }
            iVar5 = iVar5 + 0x10;
          }
          *(undefined1 *)(iVar2 + 0x9e) = 0;
        }
        *(undefined1 *)(iVar2 + 0xa0) = 0;
        *(undefined1 *)(iVar2 + 0x9f) = 0;
        *(undefined1 *)(iVar2 + 0x9d) = 0;
        if (*(code **)(iVar2 + 0x94) != (code *)0x0) {
          (**(code **)(iVar2 + 0x94))(iVar2,1,*(undefined4 *)(iVar2 + 0x98));
        }
      }
      FUN_80255a54();
      return;
    }
    if ((*(int **)(iVar5 + 0xc) != (int *)0x0) &&
       (iVar4 = FUN_802f2348(*(int **)(iVar5 + 0xc),(uint)uVar8,param_3), iVar4 != 0)) {
      bVar1 = true;
      goto LAB_8030dd8c;
    }
    iVar5 = iVar5 + 0x10;
    iVar6 = iVar6 + 1;
  } while( true );
}
