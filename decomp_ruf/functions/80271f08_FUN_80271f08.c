// ===== 80271f08 FUN_80271f08 =====

void FUN_80271f08(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  puVar4 = (uint *)uVar7;
  uVar5 = 0;
  pcVar6 = param_3;
  do {
    uVar3 = FUN_802550d4((int)param_3);
    if (uVar3 < uVar5) {
LAB_80271fc4:
      FUN_80255a58();
      return;
    }
    if (*pcVar6 == '/') {
      FUN_8025bdf4(iVar2,(int)param_3,uVar5);
      cVar1 = param_3[uVar5 + 1];
      *(undefined1 *)(iVar2 + uVar5) = 0;
      if (cVar1 == '\0') {
        *(undefined1 *)puVar4 = 0;
      }
      else {
        FUN_8025bd34(puVar4,(uint *)(param_3 + uVar5 + 1));
      }
      goto LAB_80271fc4;
    }
    if (*pcVar6 == '\0') {
      FUN_8025bdf4(iVar2,(int)param_3,uVar5);
      *(undefined1 *)(iVar2 + uVar5) = 0;
      *(undefined1 *)puVar4 = 0;
      goto LAB_80271fc4;
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}
