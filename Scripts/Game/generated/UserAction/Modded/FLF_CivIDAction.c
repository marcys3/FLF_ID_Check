class FLF_CivilIDAction : ScriptedUserAction
{
	
	
	
	void displayHint(string name, string surname, int DayOfBirth, int MonthOfBirth, int Age)
	{
		
		int YearOfBirth = 2008 - Age;
		string formattedText =
		"<color rgba='200,200,200,255'>-------------------------------------------------------------------------------------------</color>\n" +
		"<b>Name:</b> " + name + "\n" +
		"<b>Surname:</b> " + surname + "\n" +
		"<b>Born:</b> " + DayOfBirth + "." + MonthOfBirth + "." + YearOfBirth + "\n" +
		"<b>Residence:</b> " + "Kunduz Valley" + "\n";

		
		
		
		SCR_HintManagerComponent.GetInstance().ShowCustomHint(formattedText, "Islamic Republic of Afghanistan ID Card", 12.0);
	}
	
	//------------------------------------------------------------------------------------------------
	override void PerformAction(IEntity pOwnerEntity, IEntity pUserEntity)
	{
		array<string> NameFormatted;
		string format, alias, name, surname;
		SCR_CharacterIdentityComponent BasicCharacterIDComp = SCR_CharacterIdentityComponent.Cast(pOwnerEntity.FindComponent(SCR_CharacterIdentityComponent));
		
		if (!BasicCharacterIDComp)
		{
			return;
		}
		
		SCR_ExtendedCharacterIdentityComponent ExtendedCharacterIDComp = SCR_ExtendedCharacterIdentityComponent.Cast(pOwnerEntity.FindComponent(SCR_ExtendedCharacterIdentityComponent));
		
		if (!ExtendedCharacterIDComp)
		{
			return;
		}
		
		BasicCharacterIDComp.GetFormattedFullName(format, name, alias, surname);
		
		int DayOfBirth = ExtendedCharacterIDComp.GetExtendedIdentity().GetDayOfCreation();
		
		if (!DayOfBirth){
			DayOfBirth = 1;
		}
		
		int MonthOfBirth = ExtendedCharacterIDComp.GetExtendedIdentity().GetMonthOfCreation();
		
		if (!MonthOfBirth){
			MonthOfBirth = 1;
		}
		
		int Age = ExtendedCharacterIDComp.GetExtendedIdentity().GetAge();
		
		if (!Age){
			Age = 20;
		}
		
		
		displayHint(name, surname, DayOfBirth, MonthOfBirth, Age);
	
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