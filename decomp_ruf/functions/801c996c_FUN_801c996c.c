// ===== 801c996c FUN_801c996c =====

void FUN_801c996c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  if ((*(int *)(iVar2 + 0x10) < 4) && (-1 < *(int *)(iVar2 + 0x10))) {
    iVar6 = 0;
    iVar7 = (int)uVar8;
    do {
      piVar5 = *(int **)(iVar7 + 0x1694);
      if (piVar5 != (int *)0x0) {
        iVar3 = piVar5[0x369];
        if (iVar3 == 0) {
          iVar1 = -1;
        }
        else {
          iVar1 = *(int *)(iVar3 + 4);
        }
        if (iVar1 == 0x1d) {
          piVar4 = FUN_800d783c(0x23,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          piVar4 = FUN_800d783c(0x1f,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          piVar4 = FUN_800d783c(0x68,piVar5 + 0x33d,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
          piVar4[8] = iVar3;
          piVar4[9] = 0;
          FUN_800aef78((int)uVar8,0x2265);
          piVar5[0x3a2] = piVar5[0x3a2] | piVar5[0x3a2] ^ 0x80000000U;
          iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5);
          if (((iVar3 == 0x5e) || (iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar3 == 0x75))
             || (iVar3 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar3 == 0x7a)) {
            FUN_802074f4((int)piVar5);
          }
        }
        else {
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          else {
            iVar3 = *(int *)(iVar3 + 4);
          }
          if (iVar3 == 0x1e) {
            piVar5[0x3a2] = piVar5[0x3a2] | piVar5[0x3a2] ^ 0x80000000U;
            *(undefined4 *)(iVar7 + 0x1694) = 0;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar6 < 0x1e);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  }
  FUN_80255a44();
  return;
}
