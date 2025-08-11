class flf_MyScriptedUserAction : ScriptedUserAction
{
	//------------------------------------------------------------------------------------------------
	override void PerformAction(IEntity pOwnerEntity, IEntity pUserEntity)
	{
		Print("MyScriptedUserAction.PerformAction() method reached", LogLevel.NORMAL);
		SCR_CharacterIdentityComponent identityComp = SCR_CharacterIdentityComponent.Cast(pOwnerEntity.FindComponent(SCR_CharacterIdentityComponent));
		
		SCR_ExtendedCharacterIdentityComponent extendedIdentityComp = SCR_ExtendedCharacterIdentityComponent.Cast(pOwnerEntity.FindComponent(SCR_ExtendedCharacterIdentityComponent));
		//SCR_ExtendedIdentity pOwnerEntity = extendedIdentityComp.GetExtendedIdentity();
		//extendedIdentityComp.GetExtendedIdentity().GetAge();
		////
		
		
		
		//SCR_ExtendedIdentity extendedIdentityComp = SCR_ExtendedIdentity.Cast(GetOwner().FindComponent(SCR_CharacterIdentityComponent));
		//SCR_ExtendedIdentityComponent extendedIdentityComp = SCR_ExtendedIdentityComponent.Cast(pOwnerEntity.FindComponent(SCR_ExtendedIdentityComponent));
		//SCR_ExtendedIdentity extendedIdentCompInside = SCR_ExtendedIdentity.Cast(extendedIdentityComp.FindComponent(SCR_ExtendedIdentity));
		
		
		string format;
		string name;
		string alias;
		string surname;
		
		int bornDay = 0;
		int bornMonth = 0;
		int Age = 0;
		int Origin;
		int bornYear;
		array<string> names;
		
		identityComp.GetFormattedFullName(format, name, alias, surname);
		
		Age = extendedIdentityComp.GetExtendedIdentity().GetAge();
		bornDay = extendedIdentityComp.GetExtendedIdentity().GetDayOfCreation();
		bornMonth = extendedIdentityComp.GetExtendedIdentity().GetMonthOfCreation();
		bornYear = 2008 - Age;
		
		
		
				string formattedText =
			"<color rgba='200,200,200,255'>------------------------------------</color>\n" +
			"<b>Name:</b> " + name + "\n" +
			"<b>Surname:</b> " + surname + "\n" +
			"<b>Born:</b> " + bornDay + "." + bornMonth + "." + bornYear + "\n" +
			"<b>Residence:</b> " + "Kunduz Valley" + "\n";
		
		SCR_HintManagerComponent.GetInstance().ShowCustomHint(formattedText, "Afghani ID Card", 5.0);
	}

	//------------------------------------------------------------------------------------------------
	override bool CanBeShownScript(IEntity user)
	{
		return true;
	}

	//------------------------------------------------------------------------------------------------
	override bool CanBePerformedScript(IEntity user)
	{
		return true;
	}

	//------------------------------------------------------------------------------------------------
	override bool HasLocalEffectOnlyScript()
	{
		return true;
	}
}