// ===== 8018fe9c FUN_8018fe9c =====

void FUN_8018fe9c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  
  iVar2 = FUN_802559f8();
  iVar6 = 1;
  iVar1 = iVar2;
  do {
    piVar3 = (int *)FUN_80190000(iVar2,*(int *)(iVar1 + 8));
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x28))();
      if (*(float *)(iVar2 + 0x504) <= *(float *)(iVar4 + 4)) {
        *(undefined4 *)(iVar1 + 0xbc) = 0;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0xbc) + -1;
        *(int *)(iVar1 + 0xbc) = iVar4;
        if (iVar4 < 1) {
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
          local_38 = *pfVar5;
          local_34 = pfVar5[1];
          local_30 = pfVar5[2];
          if (DAT_8035629c == 0) {
            piVar3 = FUN_800d783c(0x4c,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
          else {
            piVar3 = FUN_800d7768(0x4c,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
          if (piVar3 != (int *)0x0) {
            FUN_80157f28((int)piVar3,0x1e);
            iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
            piVar3[8] = iVar4;
            piVar3[9] = 0;
          }
          FUN_8010a754(-0x7fb46260,0x113c,&local_38);
          *(undefined4 *)(iVar1 + 0xbc) = 0xf;
        }
      }
    }
    iVar6 = iVar6 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar6 < 4);
  FUN_80255a44();
  return;
}
