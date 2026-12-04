// ===== 802cb20c FUN_802cb20c =====

int FUN_802cb20c(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  int local_34;
  int local_30;
  char *local_2c;
  int aiStack_28 [6];
  
  iVar2 = -1;
  FUN_802761b0(param_1,&DAT_80399af0,aiStack_28);
  do {
    while( true ) {
      iVar1 = FUN_8027622c(aiStack_28,&iStack_38);
      if (iVar1 == 0) goto LAB_802cb2bc;
      if (local_30 == 0) break;
      FUN_80276158(param_1,local_2c);
      iVar2 = FUN_802cb20c(param_1,param_2);
      FUN_80276158(param_1,&DAT_80399af4);
      if (iVar2 != -1) goto LAB_802cb2bc;
    }
    iVar1 = FUN_8025ecd8(param_2,local_2c);
  } while (iVar1 != 0);
  iVar2 = local_34;
LAB_802cb2bc:
  FUN_802762e4();
  return iVar2;
}
