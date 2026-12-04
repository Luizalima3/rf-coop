// ===== 801011dc FUN_801011dc =====

int * FUN_801011dc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_800ff808((char *)(param_1 + 0xbc));
  iVar2 = FUN_800ff920((char *)(param_1 + 0xbc));
  if (iVar1 == 0xffff) {
    piVar3 = (int *)0x0;
  }
  else {
    switch(iVar2) {
    case 0:
      piVar3 = (int *)FUN_8010376c(iVar1,param_1);
      break;
    case 1:
      piVar3 = FUN_80101450(iVar1,param_1);
      break;
    case 2:
      piVar3 = FUN_801ed3c0(iVar1,param_1);
      break;
    case 3:
      piVar3 = (int *)FUN_801f0958(iVar1,param_1);
      break;
    case 4:
      piVar3 = (int *)FUN_8020a8a0(iVar1,param_1);
      break;
    case 5:
      piVar3 = (int *)FUN_8020f418(iVar1,param_1);
      break;
    case 6:
      piVar3 = (int *)FUN_80196fe8(iVar1,param_1);
      break;
    case 7:
      piVar3 = (int *)FUN_801eb588(iVar1,param_1);
      break;
    case 8:
      piVar3 = FUN_801f06b4(iVar1,param_1);
      break;
    case 9:
      piVar3 = (int *)FUN_801f9ab8(iVar1,param_1);
      break;
    case 10:
      piVar3 = (int *)FUN_802091a4(iVar1,param_1);
      break;
    case 0xb:
      piVar3 = (int *)FUN_8020ee14(iVar1,param_1);
      break;
    case 0xc:
      piVar3 = (int *)FUN_8021d6f0(iVar1,param_1);
      break;
    default:
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}
