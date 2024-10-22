def run(index, example_input) :
    # Predefined encoders and model parameters
    grade_of_school_encoder = {'Grade A': 0, 'Grade B': 1}
    gender_encoder = {'Male': 1, 'Female': 0}
    parent_was_in_university_encoder = {'Yes': 1, 'No': 0}
    go_to_university_decoder = {0: 'No', 1: 'Yes'}

    # Function to predict university admission
    def predict_university_admission(average_grades, type_of_school, grade_of_school, interest_in_university,
                                    gender, type_of_residence, area_of_house, age_of_parent, salary_of_parent, 
                                    parent_was_in_university):
        # Encode categorical variables
        grade_of_school_encoded = grade_of_school_encoder[grade_of_school]
        gender_encoded = gender_encoder[gender]
        parent_was_in_university_encoded = parent_was_in_university_encoder[parent_was_in_university]
        
        # Create input array
        input_data = [[average_grades, type_of_school, grade_of_school_encoded, interest_in_university,
                    gender_encoded, type_of_residence, area_of_house, age_of_parent, salary_of_parent, 
                    parent_was_in_university_encoded]]
        
        # Rule-based prediction
        # In this simple rule, we consider:
        # - High average grades
        # - Interest in university
        # - Parent's university education might positively influence the decision
        if average_grades > 85 and interest_in_university >= 1 and parent_was_in_university_encoded == 0:
            prediction = 1
        else:
            prediction = 0
        
        # Decode the prediction
        result = go_to_university_decoder[prediction]
        return result

    # Example usage
    #example_input = (84.65,0,'Grade B',4,'Male',1,83.3,53,12958.0,'Yes')
    prediction = predict_university_admission(*example_input)
    print(f'{index},{prediction}')




for i in range(20) :
    